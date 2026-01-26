// TPU Verilator Simulation Testbench
// Supports multiple architectures:
//   - Standard 8-bit (with multipliers)
//   - FC 4-bit (sym weights, multipliers)
//   - PO2 8-bit (shift-based, no multipliers)
//   - PO2 4-bit (shift-based, no multipliers)

#include <verilated.h>
#include "VTPUTestHarnessGen.h"
#include <iostream>
#include <vector>
#include <cstdint>
#include <cstring>
#include <random>
#include <algorithm>
#include <numeric>
#include <chrono>
#include <iomanip>
#include <cmath>

// ============================================================================
// Architecture Configuration
// ============================================================================

#define STR_HELPER(x) #x
#define STR(x) STR_HELPER(x)

#ifndef FC4_MODEL_HEADER
    #define FC4_MODEL_HEADER models/trained/mnist_fc.h
#endif

#ifndef FC8_MODEL_HEADER
    #define FC8_MODEL_HEADER models/trained/mnist_fc_8bit.h
#endif

#if defined(ARCH_FC_4BIT)
    #define ARCH_NAME "FC 4-bit (sym weights)"
    #define DATA_WIDTH 8
    #define USE_PO2 0
    #define USE_FC_4BIT 1
    #define USE_FC_8BIT 0
    #include STR(FC4_MODEL_HEADER)
#elif defined(ARCH_FC_8BIT)
    #define ARCH_NAME "FC 8-bit (with multipliers)"
    #define DATA_WIDTH 8
    #define USE_PO2 0
    #define USE_FC_4BIT 0
    #define USE_FC_8BIT 1
    #include STR(FC8_MODEL_HEADER)
#elif defined(ARCH_STANDARD)
    #define ARCH_NAME "Standard 8-bit (with multipliers)"
    #define DATA_WIDTH 8
    #define USE_PO2 0
    #define USE_FC_4BIT 0
    #define USE_FC_8BIT 1
    #include STR(FC8_MODEL_HEADER)
#elif defined(ARCH_PO2_8BIT)
    #define ARCH_NAME "PO2 8-bit (shift-based)"
    #define DATA_WIDTH 8
    #define PO2_EXP_BITS 7
    #define PO2_EXP_BIAS 64
    #define USE_PO2 1
    #define USE_FC_4BIT 0
    #define USE_FC_8BIT 0
    #include "../mnist_models/BitNetMCU_model_po2_8bit.h"
#elif defined(ARCH_PO2_4BIT)
    #define ARCH_NAME "PO2 4-bit (shift-based)"
    #define DATA_WIDTH 4
    #define PO2_EXP_BITS 3
    #define PO2_EXP_BIAS 4
    #define USE_PO2 1
    #define USE_FC_4BIT 0
    #define USE_FC_8BIT 0
    #include "../mnist_models/BitNetMCU_model_po2_4bit.h"
#else
    // Fallback: legacy standard 8-bit
    #define ARCH_NAME "Standard 8-bit (with multipliers)"
    #define DATA_WIDTH 8
    #define USE_PO2 0
    #define USE_FC_4BIT 0
    #define USE_FC_8BIT 0
    #include "../mnist_models/BitNetMCU_model_8bit.h"
#endif

// MNIST test data
#ifdef USE_FULL_MNIST_DATA
#ifndef MNIST_DATA_HEADER
    #define MNIST_DATA_HEADER mnist_test_data_full.h
#endif
#include STR(MNIST_DATA_HEADER)
#else
// Use the 10-sample dataset from BitNetMCU
#include "../BitNetMCU/BitNetMCU_MNIST_test_data.h"
#define MNIST_TEST_SIZE 10
const int8_t* const mnist_test_data[MNIST_TEST_SIZE] = {
    reinterpret_cast<const int8_t*>(input_data_0),
    reinterpret_cast<const int8_t*>(input_data_1),
    reinterpret_cast<const int8_t*>(input_data_2),
    reinterpret_cast<const int8_t*>(input_data_3),
    reinterpret_cast<const int8_t*>(input_data_4),
    reinterpret_cast<const int8_t*>(input_data_5),
    reinterpret_cast<const int8_t*>(input_data_6),
    reinterpret_cast<const int8_t*>(input_data_7),
    reinterpret_cast<const int8_t*>(input_data_8),
    reinterpret_cast<const int8_t*>(input_data_9)
};
const uint8_t mnist_test_labels[MNIST_TEST_SIZE] = {
    label_0, label_1, label_2, label_3, label_4,
    label_5, label_6, label_7, label_8, label_9
};
#endif

// Configuration structure
struct TestConfig {
    int num_samples = 100;
    bool use_all = false;
    unsigned int seed = 42;
    bool verbose = false;
    bool show_help = false;
};

static int8_t decode4BitSymWeight(const uint32_t* weights, int weight_idx) {
    int word_idx = weight_idx / 8;
    int nibble_idx = weight_idx % 8;
    uint32_t word = weights[word_idx];
    uint8_t nibble = (word >> ((7 - nibble_idx) * 4)) & 0xF;
    int mag = nibble & 0x7;
    int sign = (nibble & 0x8) ? -1 : 1;
    return static_cast<int8_t>(sign * (1 + (mag << 1)));
}

static int8_t decode8BitWeight(const uint32_t* weights, int weight_idx) {
    int word_idx = weight_idx / 4;
    int byte_idx = weight_idx % 4;
    uint32_t word = weights[word_idx];
    uint8_t byte = (word >> ((3 - byte_idx) * 8)) & 0xFF;
    return static_cast<int8_t>(byte);
}

static int8_t decodeWeight(const uint32_t* weights, int weight_idx, int bits_per_weight) {
    if (bits_per_weight == 4) {
        return decode4BitSymWeight(weights, weight_idx);
    }
    if (bits_per_weight == 8) {
        return decode8BitWeight(weights, weight_idx);
    }
    return 0;
}

// Accuracy tracking class
class AccuracyTracker {
private:
    int total_samples;
    int correct_predictions;
    std::vector<int> predictions;
    std::vector<int> ground_truth;
    int per_class_total[10];
    int per_class_correct[10];

public:
    AccuracyTracker() : total_samples(0), correct_predictions(0) {
        for (int i = 0; i < 10; i++) {
            per_class_total[i] = 0;
            per_class_correct[i] = 0;
        }
    }

    void recordPrediction(int predicted, int actual) {
        predictions.push_back(predicted);
        ground_truth.push_back(actual);
        total_samples++;

        if (actual >= 0 && actual <= 9) {
            per_class_total[actual]++;
            if (predicted == actual) {
                per_class_correct[actual]++;
                correct_predictions++;
            }
        }
    }

    double getAccuracy() const {
        return total_samples > 0 ? (100.0 * correct_predictions / total_samples) : 0.0;
    }

    double getClassAccuracy(int class_label) const {
        if (class_label < 0 || class_label > 9 || per_class_total[class_label] == 0) {
            return 0.0;
        }
        return 100.0 * per_class_correct[class_label] / per_class_total[class_label];
    }

    int getCorrect() const { return correct_predictions; }
    int getTotal() const { return total_samples; }
    int getClassTotal(int class_label) const {
        return (class_label >= 0 && class_label <= 9) ? per_class_total[class_label] : 0;
    }
    int getClassCorrect(int class_label) const {
        return (class_label >= 0 && class_label <= 9) ? per_class_correct[class_label] : 0;
    }

    void printSummary() const {
        std::cout << "Correct predictions: " << correct_predictions << " / " << total_samples << std::endl;
        std::cout << "Accuracy: " << std::fixed << std::setprecision(2) << getAccuracy() << "%" << std::endl;
    }

    void printPerClassAccuracy() const {
        std::cout << "\nPer-Class Accuracy:" << std::endl;
        std::cout << "Class | Total | Correct | Accuracy" << std::endl;
        std::cout << "------+-------+---------+---------" << std::endl;
        for (int i = 0; i < 10; i++) {
            std::cout << "  " << i << "   |  "
                      << std::setw(4) << per_class_total[i] << " |   "
                      << std::setw(4) << per_class_correct[i] << "  | "
                      << std::fixed << std::setprecision(2) << std::setw(6)
                      << getClassAccuracy(i) << "%" << std::endl;
        }
    }
};

// Performance metrics class
class PerformanceMetrics {
private:
    uint64_t total_cycles;
    int num_inferences;
    std::chrono::steady_clock::time_point start_time;
    std::vector<uint64_t> per_sample_cycles;

public:
    PerformanceMetrics() : total_cycles(0), num_inferences(0) {}

    void startTimer() {
        start_time = std::chrono::steady_clock::now();
    }

    void recordInference(uint64_t cycles) {
        total_cycles += cycles;
        num_inferences++;
        per_sample_cycles.push_back(cycles);
    }

    double getAvgCyclesPerInference() const {
        return num_inferences > 0 ? (double)total_cycles / num_inferences : 0.0;
    }

    uint64_t getMinCycles() const {
        return per_sample_cycles.empty() ? 0 : *std::min_element(per_sample_cycles.begin(), per_sample_cycles.end());
    }

    uint64_t getMaxCycles() const {
        return per_sample_cycles.empty() ? 0 : *std::max_element(per_sample_cycles.begin(), per_sample_cycles.end());
    }

    double getElapsedTime() const {
        auto end_time = std::chrono::steady_clock::now();
        std::chrono::duration<double> elapsed = end_time - start_time;
        return elapsed.count();
    }

    double getThroughput() const {
        double elapsed = getElapsedTime();
        return elapsed > 0 ? num_inferences / elapsed : 0.0;
    }

    void printSummary() const {
        std::cout << "\nPerformance Metrics:" << std::endl;
        std::cout << "  Total inferences: " << num_inferences << std::endl;
        std::cout << "  Total cycles: " << total_cycles << std::endl;
        std::cout << "  Avg cycles/inference: " << std::fixed << std::setprecision(0) << getAvgCyclesPerInference() << std::endl;
        std::cout << "  Min cycles: " << getMinCycles() << std::endl;
        std::cout << "  Max cycles: " << getMaxCycles() << std::endl;
        std::cout << "  Simulation time: " << std::fixed << std::setprecision(2) << getElapsedTime() << " seconds" << std::endl;
        std::cout << "  Throughput: " << std::fixed << std::setprecision(1) << getThroughput() << " inferences/sec" << std::endl;
    }
};

// ReLU normalization implementation
extern "C" {
    uint32_t ReLUNorm(int32_t *input, int8_t *output, uint32_t n_input) {
        int32_t max_val = -INT32_MAX;
        int32_t max_pos = 255;
        uint32_t scale, shift;
        int32_t rounding, tmp;

        for (uint32_t i = 0; i < n_input; i++) {
            if (input[i] > max_val) {
                max_val = input[i];
                max_pos = i;
            }
        }

        scale = max_val >> 7;
        shift = 0;
        while (scale > 0) {
            shift++;
            scale >>= 1;
        }
        rounding = (1 << shift) >> 1;

        for (uint32_t i = 0; i < n_input; i++) {
            if (input[i] < 0) {
                output[i] = 0;
            } else {
                tmp = (input[i] + rounding) >> shift;
                output[i] = (tmp > 127) ? 127 : tmp;
            }
        }
        return max_pos;
    }
}

// Debug flag for verbose FC layer processing
static bool g_debug_fc = false;

// ============================================================================
// Weight Extraction Functions
// ============================================================================

#if USE_PO2

// PO2 weight format: [sign(1) | exponent(PO2_EXP_BITS-1)]
// Weight value = sign * 2^(exponent - bias)

// Extract a single PO2 weight from the packed array
int8_t extractWeightPO2(const uint32_t* weights, int n_input, int output_idx, int input_idx) {
#if DATA_WIDTH == 8
    // 8-bit PO2: 4 weights per 32-bit word, big-endian packing
    int weight_idx = output_idx * n_input + input_idx;
    int word_idx = weight_idx / 4;
    int byte_idx = weight_idx % 4;
    return (int8_t)((weights[word_idx] >> ((3 - byte_idx) * 8)) & 0xFF);
#elif DATA_WIDTH == 4
    // 4-bit PO2: 8 weights per 32-bit word, big-endian packing
    int weight_idx = output_idx * n_input + input_idx;
    int word_idx = weight_idx / 8;
    int nibble_idx = weight_idx % 8;
    return (int8_t)((weights[word_idx] >> ((7 - nibble_idx) * 4)) & 0x0F);
#endif
}

// Compute PO2 product: activation * 2^(exponent - bias) * sign
int32_t computePO2Product(int8_t activation, int8_t weight_raw) {
    if (weight_raw == 0) return 0;

    // Extract sign and exponent
    int sign = (weight_raw >> (DATA_WIDTH - 1)) & 1;
    int exponent = weight_raw & ((1 << PO2_EXP_BITS) - 1);

    // Calculate shift amount
    int shift = exponent - PO2_EXP_BIAS;

    // Extend activation to 32-bit for shifting
    int32_t act_ext = (int32_t)activation;
    int32_t result;

    if (shift >= 0) {
        // Left shift (multiply by 2^shift)
        if (shift > 31) shift = 31;  // Clamp to prevent undefined behavior
        result = act_ext << shift;
    } else {
        // Right shift (divide by 2^|shift|)
        int abs_shift = -shift;
        if (abs_shift > 31) abs_shift = 31;
        result = act_ext >> abs_shift;
    }

    // Apply sign
    return sign ? -result : result;
}

// Reference CPU implementation for PO2 architecture
void processfclayer_po2_ref(int8_t *activations, const uint32_t *weights,
                            uint32_t n_input, uint32_t n_output, int32_t *output) {
    for (uint32_t i = 0; i < n_output; i++) {
        int32_t sum = 0;
        for (uint32_t k = 0; k < n_input; k++) {
            int8_t act = activations[k];
            int8_t wt = extractWeightPO2(weights, n_input, i, k);
            sum += computePO2Product(act, wt);
        }
        output[i] = sum;
    }
}

#define extractWeightCPU extractWeightPO2
#define processfclayer_ref(act, wt, bits, n_in, n_out, out) processfclayer_po2_ref(act, wt, n_in, n_out, out)

#elif USE_FC_4BIT

// 4-bit symmetric weights (BitNetMCU FC model)
int8_t extractWeightFC4(const uint32_t* weights, int n_input, int output_idx, int input_idx) {
    int weight_idx = output_idx * n_input + input_idx;
    return decode4BitSymWeight(weights, weight_idx);
}

void processfclayer_fc4_ref(int8_t *activations, const uint32_t *weights,
                            uint32_t n_input, uint32_t n_output, int32_t *output) {
    for (uint32_t i = 0; i < n_output; i++) {
        int32_t sum = 0;
        for (uint32_t k = 0; k < n_input; k++) {
            int8_t act = activations[k];
            int8_t wt = extractWeightFC4(weights, n_input, i, k);
            sum += static_cast<int32_t>(act) * static_cast<int32_t>(wt);
        }
        output[i] = sum;
    }
}

#define extractWeightCPU extractWeightFC4
#define processfclayer_ref(act, wt, bits, n_in, n_out, out) processfclayer_fc4_ref(act, wt, n_in, n_out, out)

#else // Standard architecture

// Extract a single weight from the packed array (standard 8-bit)
int8_t extractWeightStandard(const uint32_t* weights, int n_input, int output_idx, int input_idx) {
    // CPU layout: weights for each output are contiguous, n_input/4 words per output
    int word_offset = (output_idx * n_input + input_idx) / 4;
    int byte_in_word = (input_idx % 4);  // 0=MSB, 3=LSB in big-endian
    uint32_t word = weights[word_offset];
    return (int8_t)((word >> ((3 - byte_in_word) * 8)) & 0xFF);
}

// Reference CPU implementation for standard architecture
void processfclayer_standard_ref(int8_t *activations, const uint32_t *weights, int32_t bits_per_weight,
                                  uint32_t n_input, uint32_t n_output, int32_t *output) {
    const uint32_t *weightidx = weights;
    for (uint32_t i = 0; i < n_output; i++) {
        int8_t *activations_idx = activations;
        int32_t sum = 0;
        for (uint32_t k = 0; k < n_input; k += 4) {
            int32_t weightChunk = *weightidx++;
            for (uint32_t j = 0; j < 4; j++) {
                int32_t in = *activations_idx++;
                int32_t weight = (weightChunk) >> (32-8); // sign extend
                sum += in * weight;
                weightChunk <<= 8;
            }
        }
        output[i] = sum;
    }
}

#define extractWeightCPU extractWeightStandard
#define processfclayer_ref(act, wt, bits, n_in, n_out, out) processfclayer_standard_ref(act, wt, bits, n_in, n_out, out)

#endif // USE_PO2

// ============================================================================
// TPU Simulator Class
// ============================================================================

class TPUSimulator {
private:
    VTPUTestHarnessGen* dut;
    uint64_t sim_time;
    uint64_t cycle_count;

public:
    TPUSimulator() {
        dut = new VTPUTestHarnessGen;
        sim_time = 0;
        cycle_count = 0;

        dut->clock = 0;
        dut->reset = 1;
        dut->io_start = 0;
        dut->io_testMode = 1;
        dut->io_bufA_wrEn = 0;
        dut->io_bufB_wrEn = 0;
        dut->io_bufC_wrEn = 0;

        for (int i = 0; i < 10; i++) tick();
        dut->reset = 0;
    }

    ~TPUSimulator() { delete dut; }

    void tick() {
        dut->clock = 0;
        dut->eval();
        sim_time++;
        dut->clock = 1;
        dut->eval();
        sim_time++;
        cycle_count++;
    }

    void loadMatrixA(const std::vector<int8_t>& data, int rows, int cols) {
        dut->io_testMode = 1;
        dut->io_bufA_wrEn = 0;
        tick();

        int addr = 0;
        if (rows == 1) {
            // For single-row input (vector-matrix multiplication):
            // Replicate each activation value 4 times
            for (size_t i = 0; i < data.size(); i++) {
                uint8_t val = (uint8_t)data[i];
                uint32_t word = val | (val << 8) | (val << 16) | (val << 24);

                if (g_debug_fc && addr == 0) {
                    std::cout << "      bufA[0] packed word: 0x" << std::hex << word << std::dec
                              << " = [" << (int)(int8_t)data[i] << " replicated]" << std::endl;
                }

                dut->io_bufA_addr = addr;
                dut->io_bufA_wrData = word;
                dut->io_bufA_wrEn = 1;
                tick();
                addr++;
            }
        } else {
            // Multi-row input: pack 4 values per word
            for (size_t i = 0; i < data.size(); i += 4) {
                uint32_t word = 0;
                for (int j = 0; j < 4 && (i + j) < data.size(); j++) {
                    word |= ((uint8_t)data[i + j] & 0xFF) << (j * 8);
                }
                dut->io_bufA_addr = addr;
                dut->io_bufA_wrData = word;
                dut->io_bufA_wrEn = 1;
                tick();
                addr++;
            }
        }
        dut->io_bufA_wrEn = 0;
        tick();
    }

    void loadWeightsB(const uint32_t* weights, int n_input, int n_output, int start_output = 0,
                      int num_outputs = -1, int bits_per_weight = 8) {
        loadWeightsBTiled(weights, n_input, n_output, start_output, num_outputs, 0, n_input, bits_per_weight);
    }

    // Load a tile of weights
    void loadWeightsBTiled(const uint32_t* weights, int n_input, int n_output,
                           int start_output, int num_outputs, int k_start, int k_size, int bits_per_weight) {
        if (num_outputs < 0) num_outputs = n_output;
        dut->io_testMode = 1;
        dut->io_bufB_wrEn = 0;
        tick();

        static int debug_weight_count = 0;

        int addr = 0;
        for (int col = k_start; col < k_start + k_size; col++) {
            std::vector<uint8_t> column_data;
            for (int row = start_output; row < (start_output + num_outputs); row++) {
                int8_t debug_weight = 0;
#if USE_PO2 && DATA_WIDTH == 4
                // 4-bit PO2: 8 weights per 32-bit word
                int weight_idx = row * n_input + col;
                int word_idx = weight_idx / 8;
                int nibble_idx = weight_idx % 8;
                uint8_t weight = (weights[word_idx] >> ((7 - nibble_idx) * 4)) & 0x0F;
                column_data.push_back(weight);
                debug_weight = static_cast<int8_t>(weight);
#elif USE_PO2
                // 8-bit PO2: 4 weights per 32-bit word
                int weight_idx = row * n_input + col;
                int word_idx = weight_idx / 4;
                int byte_idx = weight_idx % 4;
                uint8_t weight = (weights[word_idx] >> ((3 - byte_idx) * 8)) & 0xFF;
                column_data.push_back(weight);
                debug_weight = static_cast<int8_t>(weight);
#else
                int weight_idx = row * n_input + col;
                int8_t decoded = decodeWeight(weights, weight_idx, bits_per_weight);
                column_data.push_back(static_cast<uint8_t>(decoded));
                debug_weight = decoded;
#endif

                if (g_debug_fc && debug_weight_count < 8) {
                    std::cout << "      weight[" << row << "," << col << "]: "
                              << " w=" << (int)debug_weight << std::endl;
                    debug_weight_count++;
                }
            }

#if USE_PO2 && DATA_WIDTH == 4
            // 4-bit: pack 8 weights per 32-bit word
            for (size_t i = 0; i < column_data.size(); i += 8) {
                uint32_t word = 0;
                for (int j = 0; j < 8 && (i + j) < column_data.size(); j++) {
                    word |= ((uint32_t)column_data[i + j] & 0x0F) << (j * 4);
                }
                dut->io_bufB_addr = addr;
                dut->io_bufB_wrData = word;
                dut->io_bufB_wrEn = 1;
                tick();
                addr++;
            }
#else
            // 8-bit: pack 4 weights per 32-bit word
            for (size_t i = 0; i < column_data.size(); i += 4) {
                uint32_t word = 0;
                for (int j = 0; j < 4 && (i + j) < column_data.size(); j++) {
                    word |= ((uint32_t)column_data[i + j] & 0xFF) << (j * 8);
                }

                if (g_debug_fc && addr == 0 && col == k_start) {
                    std::cout << "      bufB[0] packed word: 0x" << std::hex << word << std::dec
                              << " = [" << (int)(int8_t)(word & 0xFF)
                              << ", " << (int)(int8_t)((word >> 8) & 0xFF)
                              << ", " << (int)(int8_t)((word >> 16) & 0xFF)
                              << ", " << (int)(int8_t)((word >> 24) & 0xFF) << "]" << std::endl;
                }

                dut->io_bufB_addr = addr;
                dut->io_bufB_wrData = word;
                dut->io_bufB_wrEn = 1;
                tick();
                addr++;
            }
#endif
        }
        dut->io_bufB_wrEn = 0;
        tick();
    }

    std::vector<int32_t> readMatrixC(int rows, int cols) {
        std::vector<int32_t> result;
        dut->io_testMode = 1;
        dut->io_bufC_wrEn = 0;
        tick();

        int total_values = rows * cols;
        int num_words = (total_values + 3) / 4;

        for (int addr = 0; addr < num_words; addr++) {
            dut->io_bufC_addr = addr;
            tick();
            uint64_t word = dut->io_bufC_rdData;
            for (int i = 0; i < 4 && result.size() < (size_t)total_values; i++) {
                int16_t val = (word >> (i * 16)) & 0xFFFF;
                result.push_back((int32_t)val);
            }
        }
        return result;
    }

    void runMatMul(int m_tiles, int k_tiles, int n_tiles) {
        dut->io_testMode = 0;
        dut->io_start = 0;
        dut->io_m = m_tiles;
        dut->io_k = k_tiles;
        dut->io_n = n_tiles;
        tick();
        tick();

        dut->io_start = 1;
        tick();
        dut->io_start = 0;

        uint64_t start_cycles = cycle_count;
        while (!dut->io_done && (cycle_count - start_cycles) < 100000) {
            tick();
        }
        tick();
    }

    uint64_t getCycles() const { return cycle_count; }
};

// ============================================================================
// FC Layer Processing
// ============================================================================

void processFCLayerTPU(TPUSimulator& tpu, int8_t* activations, const uint32_t* weights,
                       int n_input, int n_output, int bits_per_weight, int32_t* output) {
    const int TILE_SIZE = 4;
    const int K_TILE_SIZE = 1;
    int n_tiles = (n_output + TILE_SIZE - 1) / TILE_SIZE;
    int k_tiles_total = (n_input + K_TILE_SIZE - 1) / K_TILE_SIZE;

    for (int i = 0; i < n_output; i++) {
        output[i] = 0;
    }

    for (int k_tile = 0; k_tile < k_tiles_total; k_tile++) {
        int k_start = k_tile * K_TILE_SIZE;
        int k_size = std::min(K_TILE_SIZE, n_input - k_start);

        std::vector<int8_t> input_chunk(activations + k_start, activations + k_start + k_size);

        for (int out_tile = 0; out_tile < n_tiles; out_tile++) {
            int start_output = out_tile * TILE_SIZE;
            int num_outputs = std::min(TILE_SIZE, n_output - start_output);

            tpu.loadMatrixA(input_chunk, 1, k_size);
            tpu.loadWeightsBTiled(weights, n_input, n_output, start_output, num_outputs, k_start, k_size, bits_per_weight);
            tpu.runMatMul(1, k_size, 1);

            std::vector<int32_t> results = tpu.readMatrixC(1, TILE_SIZE);

            if (g_debug_fc && out_tile == 0 && k_tile < 8) {
                std::cout << "    [k=" << k_start << ", out=" << start_output << "] ";
                std::cout << "act=" << (int)input_chunk[0] << " ";
                std::cout << "TPU_results=[" << results[0] << "," << results[1] << ","
                          << results[2] << "," << results[3] << "]";

                std::cout << " CPU_expect=[";
                for (int i = 0; i < 4; i++) {
                    int8_t wt = extractWeightCPU(weights, n_input, start_output + i, k_start);
#if USE_PO2
                    int32_t expected = computePO2Product(input_chunk[0], wt);
#else
                    int32_t expected = (int32_t)input_chunk[0] * (int32_t)wt;
#endif
                    std::cout << expected;
                    if (i < 3) std::cout << ",";
                }
                std::cout << "]" << std::endl;
            }

            for (int i = 0; i < num_outputs && (start_output + i) < n_output; i++) {
                output[start_output + i] += results[i];
            }
        }
    }
}

// ============================================================================
// Inference Functions
// ============================================================================

uint32_t BitMnistInferenceCPU(int8_t* input, bool verbose = false) {
    int32_t layer_out[MAX_N_ACTIVATIONS];
    int8_t layer_in[MAX_N_ACTIVATIONS];

    if (verbose) std::cout << "  Running inference through CPU reference..." << std::endl;

#if USE_FC_4BIT || USE_FC_8BIT
#ifdef L1_active
    processfclayer_ref(input, L1_weights, L1_bitperweight, L1_incoming_weights, L1_outgoing_weights, layer_out);
    ReLUNorm(layer_out, layer_in, L1_outgoing_weights);
#endif
#ifdef L2_active
    processfclayer_ref(layer_in, L2_weights, L2_bitperweight, L2_incoming_weights, L2_outgoing_weights, layer_out);
    ReLUNorm(layer_out, layer_in, L2_outgoing_weights);
#endif
#ifdef L3_active
    processfclayer_ref(layer_in, L3_weights, L3_bitperweight, L3_incoming_weights, L3_outgoing_weights, layer_out);
    ReLUNorm(layer_out, layer_in, L3_outgoing_weights);
#endif
#ifdef L4_active
    processfclayer_ref(layer_in, L4_weights, L4_bitperweight, L4_incoming_weights, L4_outgoing_weights, layer_out);
    return ReLUNorm(layer_out, layer_in, L4_outgoing_weights);
#endif
#else
#ifdef L3_active
    processfclayer_ref(input, L3_weights, 16, L3_incoming_weights, L3_outgoing_weights, layer_out);
    ReLUNorm(layer_out, layer_in, L3_outgoing_weights);
#endif
#ifdef L5_active
    processfclayer_ref(layer_in, L5_weights, 16, L5_incoming_weights, L5_outgoing_weights, layer_out);
    ReLUNorm(layer_out, layer_in, L5_outgoing_weights);
#endif
#ifdef L7_active
    processfclayer_ref(layer_in, L7_weights, 16, L7_incoming_weights, L7_outgoing_weights, layer_out);
    ReLUNorm(layer_out, layer_in, L7_outgoing_weights);
#endif
#ifdef L9_active
    processfclayer_ref(layer_in, L9_weights, 16, L9_incoming_weights, L9_outgoing_weights, layer_out);
    if (verbose) {
        std::cout << "  CPU L9 raw outputs: ";
        for (int i = 0; i < 10; i++) std::cout << layer_out[i] << " ";
        std::cout << std::endl;
    }
    return ReLUNorm(layer_out, layer_in, L9_outgoing_weights);
#endif
#endif
    return 0;
}

uint32_t BitMnistInferenceTPU(TPUSimulator& tpu, int8_t* input, bool verbose = false) {
    int32_t layer_out[MAX_N_ACTIVATIONS];
    int8_t layer_in[MAX_N_ACTIVATIONS];

    if (verbose) std::cout << "  Running inference through TPU..." << std::endl;
    g_debug_fc = verbose;

#if defined(ARCH_FC_4BIT)
    // NOTE: In this model, L*_incoming_weights = input size, L*_outgoing_weights = output size.
    // processFCLayerTPU expects (n_input, n_output), so we pass them directly.
#ifdef L1_active
    processFCLayerTPU(tpu, input, L1_weights, L1_incoming_weights, L1_outgoing_weights, L1_bitperweight, layer_out);
    ReLUNorm(layer_out, layer_in, L1_outgoing_weights);
#endif

#ifdef L2_active
    processFCLayerTPU(tpu, layer_in, L2_weights, L2_incoming_weights, L2_outgoing_weights, L2_bitperweight, layer_out);
    ReLUNorm(layer_out, layer_in, L2_outgoing_weights);
#endif

#ifdef L3_active
    processFCLayerTPU(tpu, layer_in, L3_weights, L3_incoming_weights, L3_outgoing_weights, L3_bitperweight, layer_out);
    ReLUNorm(layer_out, layer_in, L3_outgoing_weights);
#endif

#ifdef L4_active
    processFCLayerTPU(tpu, layer_in, L4_weights, L4_incoming_weights, L4_outgoing_weights, L4_bitperweight, layer_out);
    return ReLUNorm(layer_out, layer_in, L4_outgoing_weights);
#endif
#else
    const int bits_per_weight = (DATA_WIDTH == 4) ? 4 : 8;
#ifdef L3_active
    if (verbose) {
        std::cout << "  L3: " << L3_incoming_weights << " -> " << L3_outgoing_weights << std::endl;
        std::cout << "  Input (first 16): ";
        for (int i = 0; i < 16; i++) std::cout << (int)input[i] << " ";
        std::cout << std::endl;
    }
    processFCLayerTPU(tpu, input, L3_weights, L3_incoming_weights, L3_outgoing_weights, bits_per_weight, layer_out);
    if (verbose) {
        std::cout << "  L3 raw (first 16): ";
        for (int i = 0; i < 16; i++) std::cout << layer_out[i] << " ";
        std::cout << std::endl;
    }
    ReLUNorm(layer_out, layer_in, L3_outgoing_weights);
#endif

#ifdef L5_active
    processFCLayerTPU(tpu, layer_in, L5_weights, L5_incoming_weights, L5_outgoing_weights, bits_per_weight, layer_out);
    if (verbose) {
        std::cout << "  L5 raw (first 16): ";
        for (int i = 0; i < 16; i++) std::cout << layer_out[i] << " ";
        std::cout << std::endl;
    }
    ReLUNorm(layer_out, layer_in, L5_outgoing_weights);
#endif

#ifdef L7_active
    processFCLayerTPU(tpu, layer_in, L7_weights, L7_incoming_weights, L7_outgoing_weights, bits_per_weight, layer_out);
    if (verbose) {
        std::cout << "  L7 raw (all 16): ";
        for (int i = 0; i < 16; i++) std::cout << layer_out[i] << " ";
        std::cout << std::endl;
    }
    ReLUNorm(layer_out, layer_in, L7_outgoing_weights);
#endif

#ifdef L9_active
    processFCLayerTPU(tpu, layer_in, L9_weights, L9_incoming_weights, L9_outgoing_weights, bits_per_weight, layer_out);
    if (verbose) {
        std::cout << "  TPU L9 raw outputs: ";
        for (int i = 0; i < 10; i++) std::cout << layer_out[i] << " ";
        std::cout << std::endl;

        int32_t cpu_out[10];
        processfclayer_ref(layer_in, L9_weights, 16, L9_incoming_weights, L9_outgoing_weights, cpu_out);
        std::cout << "  CPU L9 raw outputs: ";
        for (int i = 0; i < 10; i++) std::cout << cpu_out[i] << " ";
        std::cout << std::endl;

        std::cout << "  Difference (TPU - CPU): ";
        for (int i = 0; i < 10; i++) std::cout << (layer_out[i] - cpu_out[i]) << " ";
        std::cout << std::endl;
    }
    return ReLUNorm(layer_out, layer_in, L9_outgoing_weights);
#endif
#endif

    return 0;
}

// ============================================================================
// Utility Functions
// ============================================================================

std::vector<int> selectRandomSamples(int total_samples, int num_to_select, unsigned int seed) {
    std::vector<int> indices(total_samples);
    std::iota(indices.begin(), indices.end(), 0);

    std::mt19937 rng(seed);
    std::shuffle(indices.begin(), indices.end(), rng);

    indices.resize(std::min(num_to_select, total_samples));
    std::sort(indices.begin(), indices.end());
    return indices;
}

void printHelp(const char* program_name) {
    std::cout << "Usage: " << program_name << " [OPTIONS]\n\n";
    std::cout << "TPU MNIST Accuracy Validation Testbench\n";
    std::cout << "Architecture: " << ARCH_NAME << "\n\n";
    std::cout << "Options:\n";
    std::cout << "  -n, --samples N    Test N random samples (default: 100)\n";
    std::cout << "  --all              Test all available samples (" << MNIST_TEST_SIZE << ")\n";
    std::cout << "  --seed S           Set random seed for reproducibility (default: 42)\n";
    std::cout << "  -v, --verbose      Print detailed per-sample results\n";
    std::cout << "  -h, --help         Show this help message\n\n";
#ifndef USE_FULL_MNIST_DATA
    std::cout << "Note: Using 10-sample dataset. For full 10,000-sample testing,\n";
    std::cout << "      generate mnist_test_data_full.h and recompile with -DUSE_FULL_MNIST_DATA\n\n";
#endif
}

TestConfig parseArgs(int argc, char** argv) {
    TestConfig config;

    for (int i = 1; i < argc; i++) {
        std::string arg = argv[i];

        if (arg == "-h" || arg == "--help") {
            config.show_help = true;
        } else if (arg == "-n" || arg == "--samples") {
            if (i + 1 < argc) {
                config.num_samples = std::atoi(argv[++i]);
            }
        } else if (arg == "--all") {
            config.use_all = true;
        } else if (arg == "--seed") {
            if (i + 1 < argc) {
                config.seed = std::atoi(argv[++i]);
            }
        } else if (arg == "-v" || arg == "--verbose") {
            config.verbose = true;
        }
    }

    return config;
}

void printBanner(const TestConfig& config) {
    std::cout << "========================================\n";
    std::cout << "TPU MNIST Accuracy Validation\n";
    std::cout << "========================================\n";
    std::cout << "Architecture: " << ARCH_NAME << "\n";
#if USE_FC_4BIT
    std::cout << "Model: " << STR(FC4_MODEL_HEADER) << " (4-bit FC)\n";
#elif USE_FC_8BIT
    std::cout << "Model: " << STR(FC8_MODEL_HEADER) << " (8-bit FC)\n";
#endif
#if USE_PO2
    std::cout << "Data width: " << DATA_WIDTH << " bits\n";
    std::cout << "PO2 exponent bits: " << PO2_EXP_BITS << "\n";
    std::cout << "PO2 exponent bias: " << PO2_EXP_BIAS << "\n";
#else
    std::cout << "Data width: " << DATA_WIDTH << " bits\n";
#endif
    std::cout << "Dataset size: " << MNIST_TEST_SIZE << " samples\n";
    std::cout << "Test samples: " << (config.use_all ? "all" : std::to_string(config.num_samples)) << "\n";
    std::cout << "Random seed: " << config.seed << "\n";
    std::cout << "========================================\n\n";
}

void printFinalResults(const AccuracyTracker& accuracy, const PerformanceMetrics& perf) {
    std::cout << "\n========================================\n";
    std::cout << "TEST RESULTS\n";
    std::cout << "========================================\n";
    accuracy.printSummary();
    accuracy.printPerClassAccuracy();
    perf.printSummary();
    std::cout << "========================================\n";
}

// ============================================================================
// Main Entry Point
// ============================================================================

int main(int argc, char** argv) {
    Verilated::commandArgs(argc, argv);
    TestConfig config = parseArgs(argc, argv);

    if (config.show_help) {
        printHelp(argv[0]);
        return 0;
    }

    printBanner(config);

    TPUSimulator tpu;
    AccuracyTracker accuracy;
    PerformanceMetrics perf;

    int num_samples = config.use_all ? MNIST_TEST_SIZE : std::min(config.num_samples, MNIST_TEST_SIZE);
    std::vector<int> sample_indices = selectRandomSamples(MNIST_TEST_SIZE, num_samples, config.seed);

    std::cout << "Running inference on " << sample_indices.size() << " samples...\n";
    if (!config.verbose) {
        std::cout << "(Use --verbose to see per-sample results)\n\n";
    }

    perf.startTimer();

    for (size_t i = 0; i < sample_indices.size(); i++) {
        int idx = sample_indices[i];
        int8_t* input = (int8_t*)mnist_test_data[idx];
        uint8_t label = mnist_test_labels[idx];

        uint32_t cpu_predicted = 0;
        if (config.verbose) {
            cpu_predicted = BitMnistInferenceCPU(input, config.verbose);
        }

        uint64_t cycles_before = tpu.getCycles();
        uint32_t predicted = BitMnistInferenceTPU(tpu, input, config.verbose);
        uint64_t cycles_after = tpu.getCycles();

        accuracy.recordPrediction(predicted, label);
        perf.recordInference(cycles_after - cycles_before);

        if (config.verbose) {
            std::cout << "Sample " << std::setw(4) << idx
                      << ": TPU=" << predicted
                      << ", CPU=" << cpu_predicted
                      << ", Actual=" << (int)label
                      << ", " << (predicted == label ? "PASS" : "FAIL")
                      << ", Cycles=" << (cycles_after - cycles_before) << "\n";
        } else if ((i + 1) % 10 == 0) {
            std::cout << "  Progress: " << (i + 1) << "/" << sample_indices.size()
                      << " (" << std::fixed << std::setprecision(1)
                      << (100.0 * (i + 1) / sample_indices.size()) << "%)\n";
        }
    }

    printFinalResults(accuracy, perf);

    return 0;
}
