# TPU Verilator Testbench

This directory contains a Verilator-based simulation testbench for running MNIST digit classification on the Chisel-based TPU hardware accelerator. The testbench supports multiple TPU architectures.

## Supported Architectures

The testbench supports three TPU architectures:

| Architecture | Description | Quantization | MAC Operation | Hardware |
|-------------|-------------|--------------|---------------|----------|
| `standard` | Standard TPU | 8-bit fixed-point | `a * b` | Multipliers |
| `po2_8bit` | Power-of-2 TPU | 8-bit PO2 | `a << (exp - 64)` | Shifters only |
| `po2_4bit` | Power-of-2 TPU | 4-bit PO2 | `a << (exp - 4)` | Shifters only |

### Standard Architecture (default)
- Uses traditional hardware multipliers for MAC operations
- 8-bit signed weights and activations
- 21-bit accumulator
- Best accuracy, requires multiplier hardware

### PO2 (Power-of-2) Architecture
- **No hardware multipliers** - uses bit shifts only
- Weights encoded as: `[sign(1 bit) | exponent(N-1 bits)]`
- Weight value: `sign * 2^(exponent - bias)`
- Reduced hardware complexity at cost of potential accuracy loss

#### PO2 8-bit Configuration
- Data width: 8 bits
- Exponent: 7 bits, Bias: 64
- Weight range: 2^-64 to 2^63
- 4 weights packed per 32-bit word
- 32-bit accumulator

#### PO2 4-bit Configuration
- Data width: 4 bits
- Exponent: 3 bits, Bias: 4
- Weight range: 2^-4 (0.0625) to 2^3 (8)
- 8 weights packed per 32-bit word
- 24-bit accumulator

## Quick Start

### 1. Generate Verilog

First, generate Verilog for the desired architecture:

```bash
# From project root directory
# Standard 8-bit (default)
sbt "runMain tpu.MainTestHarness standard8bit"

# PO2 8-bit
sbt "runMain tpu.MainTestHarness po2_8bit"

# PO2 4-bit
sbt "runMain tpu.MainTestHarness po2_4bit"

# Or generate all at once from verilator_testbench directory
cd verilator_testbench && make gen-all-verilog
```

### 2. Build the Testbench

```bash
cd verilator_testbench

# Build standard architecture (default)
make

# Build specific architecture
make ARCH=standard
make ARCH=po2_8bit
make ARCH=po2_4bit

# Build all architectures
make all-arch
```

### 3. Run Tests

```bash
# Quick test (10 samples, verbose)
make run

# Test all available samples
make test

# Test 100 random samples
make test-100

# Test 1000 samples (performance benchmark)
make test-1000

# Run with waveform tracing
make run-trace
```

## Command-Line Options

```
./obj_dir_standard/VTPUTestHarnessGen [OPTIONS]

Options:
  -n, --samples N    Test N random samples (default: 100)
  --all              Test all available samples
  --seed S           Set random seed for reproducibility (default: 42)
  -v, --verbose      Print detailed per-sample results
  -h, --help         Show help message
```

## Directory Structure

```
verilator_testbench/
├── tpu_sim.cpp              # Main testbench source (supports all architectures)
├── Makefile                 # Build system for multiple architectures
├── README.md                # This file
├── generate_mnist_data.py   # Script to generate full MNIST test data
├── mnist_test_data_full.h   # Full MNIST dataset (generated, optional)
├── obj_dir_standard/        # Build output for standard architecture
├── obj_dir_po2_8bit/        # Build output for PO2 8-bit
└── obj_dir_po2_4bit/        # Build output for PO2 4-bit
```

## Model Files

Model weight files are located in `../mnist_models/`:

| Architecture | Model File | Status |
|-------------|------------|--------|
| standard | `BitNetMCU_model_8bit.h` | Complete (trained model) |
| po2_8bit | `BitNetMCU_model_po2_8bit.h` | Placeholder |
| po2_4bit | `BitNetMCU_model_po2_4bit.h` | Placeholder |

**Note:** The PO2 model files are placeholders. To achieve good accuracy with PO2 architectures, you need to train models with PO2 quantization constraints and export them in the appropriate format.

## Hardware Architecture

### TPU Configuration (Standard)

- **Systolic Array Size**: 4×4 MAC units
- **Data Width**: 8 bits (signed)
- **Accumulator Width**: 21 bits (signed)
- **Buffer Depth**: 256 words
- **Word Width**: 32 bits (packs 4×8-bit values)
- **Extended Word Width**: 64 bits (for output buffer, packs 4×16-bit values)

### TPU Components

1. **Global Buffers (3×)**:
   - Buffer A: Input activations
   - Buffer B: Weight matrix
   - Buffer C: Output results

2. **Systolic Array**:
   - 4×4 grid of MAC (Multiply-Accumulate) units
   - Processes matrix tiles in a pipelined fashion
   - Standard: Uses hardware multipliers
   - PO2: Uses bit shifters (no multipliers)

3. **Control Unit (FSM)**:
   - Orchestrates data flow
   - Manages buffer reads/writes
   - Controls systolic array timing

### Model Architecture

The model contains 4 fully connected layers:

- **Layer L3**: 256 inputs → 784 outputs
- **Layer L5**: 784 inputs → 128 outputs
- **Layer L7**: 128 inputs → 16 outputs
- **Layer L9**: 16 inputs → 10 outputs (classification layer)

Each layer is followed by ReLU activation and normalization to 8-bit values.

## Weight Format Details

### Standard 8-bit
- Weights are 8-bit signed integers (-128 to 127)
- 4 weights packed per 32-bit word (big-endian)
- MAC operation: `accumulator += activation * weight`

### PO2 8-bit
- Weight format: `[sign(1) | exponent(7)]`
- Value = sign * 2^(exponent - 64)
- 4 weights packed per 32-bit word
- MAC operation: `accumulator += activation << (exponent - 64)` with sign

Example encodings:
| Value | Sign | Exponent | Encoding |
|-------|------|----------|----------|
| +1 | 0 | 64 | 0x40 |
| -1 | 1 | 64 | 0xC0 |
| +2 | 0 | 65 | 0x41 |
| +0.5 | 0 | 63 | 0x3F |

### PO2 4-bit
- Weight format: `[sign(1) | exponent(3)]`
- Value = sign * 2^(exponent - 4)
- 8 weights packed per 32-bit word
- MAC operation: `accumulator += activation << (exponent - 4)` with sign

Example encodings:
| Value | Sign | Exponent | Encoding |
|-------|------|----------|----------|
| +1 | 0 | 4 | 0x4 |
| -1 | 1 | 4 | 0xC |
| +2 | 0 | 5 | 0x5 |
| +0.5 | 0 | 3 | 0x3 |

## MNIST Test Data

By default, the testbench uses a 10-sample dataset. For comprehensive testing, generate the full 10,000-sample MNIST test set:

```bash
# Requires PyTorch
pip3 install torch torchvision

# Generate full dataset
make mnist_data

# Rebuild to use full dataset
make clean && make
```

## Example Output

```
==========================================
TPU MNIST Accuracy Validation
==========================================
Architecture: Standard 8-bit (with multipliers)
Data width: 8 bits
Dataset size: 10000 samples
Test samples: 100
Random seed: 42
==========================================

Running inference on 100 samples...
  Progress: 10/100 (10.0%)
  Progress: 20/100 (20.0%)
  ...

==========================================
TEST RESULTS
==========================================
Correct predictions: 97 / 100
Accuracy: 97.00%

Per-Class Accuracy:
Class | Total | Correct | Accuracy
------+-------+---------+---------
  0   |    12 |     12  |  100.00%
  1   |     8 |      8  |  100.00%
  ...

Performance Metrics:
  Total inferences: 100
  Total cycles: 8234567
  Avg cycles/inference: 82346
  Min cycles: 81234
  Max cycles: 83456
  Simulation time: 12.34 seconds
  Throughput: 8.1 inferences/sec
==========================================
```

## Makefile Targets

| Target | Description |
|--------|-------------|
| `make` | Build default (standard) architecture |
| `make ARCH=<arch>` | Build specific architecture (standard, po2_8bit, po2_4bit) |
| `make all-arch` | Build all architectures |
| `make gen-all-verilog` | Generate Verilog for all architectures |
| `make run` | Quick test (10 samples, verbose) |
| `make test` | Test all available samples |
| `make test-100` | Test 100 random samples |
| `make test-1000` | Test 1000 samples |
| `make run-trace` | Run with waveform tracing |
| `make clean` | Clean current architecture build |
| `make clean-all` | Clean all architecture builds |
| `make distclean` | Clean everything including MNIST data |
| `make mnist_data` | Generate full MNIST dataset |
| `make help` | Show help |

## Troubleshooting

### Verilog Not Found
```
Error: Verilog not found at ../generated_testharness/TPUTestHarnessGen.v
```
Generate Verilog first:
```bash
cd .. && sbt "runMain tpu.MainTestHarness standard8bit"
```

### Model File Not Found
Ensure the model header file exists in `../mnist_models/`. For PO2 architectures, placeholder files are provided.

### Verilator Not Found
Install Verilator:
```bash
# Ubuntu/Debian
sudo apt-get install verilator

# macOS
brew install verilator
```

### Low Accuracy with PO2 Models
The placeholder PO2 model files contain dummy weights. For accurate results:
1. Train a model with PO2 quantization constraints
2. Export weights in the appropriate packed format
3. Replace the placeholder model file

## Creating Custom PO2 Models

To add a custom PO2 model:

1. Train your model with PO2 quantization constraints
2. Export weights in the packed format:
   - 8-bit: `[sign(1) | exp(7)]` packed 4 per word (big-endian)
   - 4-bit: `[sign(1) | exp(3)]` packed 8 per word (big-endian)
3. Create header file following the template in `mnist_models/BitNetMCU_model_po2_8bit.h`
4. Rebuild: `make clean && make ARCH=po2_8bit`

## Performance Comparison

| Metric | Standard | PO2 8-bit | PO2 4-bit |
|--------|----------|-----------|-----------|
| Hardware | Multipliers | Shifters only | Shifters only |
| Weight bits | 8 | 8 | 4 |
| Weights/word | 4 | 4 | 8 |
| Accumulator | 21-bit | 32-bit | 24-bit |
| Area | Higher | Lower | Lowest |
| Power | Higher | Lower | Lowest |
| Accuracy* | Best | Good | Reduced |

*Accuracy depends on model training and quantization quality.

## How It Works

### 1. Matrix Loading
For each layer, the testbench:
- Loads input activations into Buffer A (packed as 4×8-bit per 32-bit word)
- Loads weight matrix into Buffer B (transposed for systolic array)
- Processes output in tiles (4×4 elements at a time)

### 2. Hardware Computation
The TPU performs matrix multiplication:
```
C[m×n] = A[m×k] × B[k×n]
```

The systolic array processes data in a wave-like pattern:
- Data flows from top-to-bottom (matrix A)
- Data flows from left-to-right (matrix B)
- Results accumulate in MAC units

### 3. Result Readback
After computation:
- Results are packed in Buffer C (4×16-bit per 64-bit word)
- Testbench reads and unpacks the values
- Values are passed through ReLU+normalization in software

### 4. Layer Chaining
The output of one layer becomes the input to the next, creating a complete neural network inference pipeline.

## References

- BitNetMCU: https://github.com/cpldcpu/BitNetMCU
- Chisel HDL: https://www.chisel-lang.org/
- Verilator: https://www.veripool.org/verilator/

## License

SPDX-License-Identifier: MIT
