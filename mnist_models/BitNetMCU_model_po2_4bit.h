// Automatically generated header file for PO2 4-bit model
// This is a placeholder model - replace with actual PO2-quantized weights
//
// PO2 4-bit weight format:
//   - Bit 3: Sign (0 = positive, 1 = negative)
//   - Bits 2-0: Biased exponent (bias = 4)
//   - Value = sign * 2^(exponent - 4)
//   - Range: 2^-4 (0.0625) to 2^3 (8)

#include <stdint.h>

#ifndef BITNETMCU_MODEL_PO2_4BIT_H
#define BITNETMCU_MODEL_PO2_4BIT_H

// Model class name
#define MODEL_FCMNIST_PO2_4BIT

// Number of layers
#define NUM_LAYERS 4

// Maximum number of activations per layer
#define MAX_N_ACTIVATIONS 784

// PO2 Configuration
#define PO2_EXP_BITS 3
#define PO2_EXP_BIAS 4

// Helper to encode 4-bit PO2 weight: sign * 2^(exp - bias)
// sign: 0 or 1, exp: 0-7
#define PO2_WEIGHT_4BIT(sign, exp) (((sign) << 3) | ((exp) & 0x07))

// Common weight values as 4-bit PO2 encoding:
// +1   = 2^0  = PO2_WEIGHT_4BIT(0, 4) = 0x4
// -1   = -2^0 = PO2_WEIGHT_4BIT(1, 4) = 0xC
// +2   = 2^1  = PO2_WEIGHT_4BIT(0, 5) = 0x5
// -2   = -2^1 = PO2_WEIGHT_4BIT(1, 5) = 0xD
// +0.5 = 2^-1 = PO2_WEIGHT_4BIT(0, 3) = 0x3
// +4   = 2^2  = PO2_WEIGHT_4BIT(0, 6) = 0x6
// +8   = 2^3  = PO2_WEIGHT_4BIT(0, 7) = 0x7
// 0 (special) = PO2_WEIGHT_4BIT(0, 0) = 0x0

// Packing: 8 x 4-bit weights per 32-bit word
// Word layout (big-endian): [w7 w6 w5 w4 w3 w2 w1 w0]
// Where w7 is at bits 31-28, w0 is at bits 3-0

// Layer: L3 (input layer: 256 -> 784)
#define L3_active
#define L3_quantid 8
#define L3_incoming_weights 256
#define L3_outgoing_weights 784

// Placeholder weights - using +1 (0x4) pattern
// In a real model, these would be trained PO2 weights
const uint32_t L3_weights[] = {
    // 784 outputs * 256 inputs = 200704 weights
    // Packed as 8 weights per word = 25088 words
    // Using +1 (0x4) for all weights as placeholder
    0x44444444, 0x44444444, 0x44444444, 0x44444444,
    0x44444444, 0x44444444, 0x44444444, 0x44444444,
    0x44444444, 0x44444444, 0x44444444, 0x44444444,
    0x44444444, 0x44444444, 0x44444444, 0x44444444,
    // ... placeholder: minimal weights for structure validation
};

// Layer: L5 (hidden layer: 784 -> 128)
#define L5_active
#define L5_quantid 8
#define L5_incoming_weights 784
#define L5_outgoing_weights 128

const uint32_t L5_weights[] = {
    // Placeholder weights
    0x44444444, 0x44444444, 0x44444444, 0x44444444,
    0x44444444, 0x44444444, 0x44444444, 0x44444444,
    0x44444444, 0x44444444, 0x44444444, 0x44444444,
    0x44444444, 0x44444444, 0x44444444, 0x44444444,
};

// Layer: L7 (hidden layer: 128 -> 16)
#define L7_active
#define L7_quantid 8
#define L7_incoming_weights 128
#define L7_outgoing_weights 16

const uint32_t L7_weights[] = {
    // Placeholder weights
    0x44444444, 0x44444444, 0x44444444, 0x44444444,
    0x44444444, 0x44444444, 0x44444444, 0x44444444,
    0x44444444, 0x44444444, 0x44444444, 0x44444444,
    0x44444444, 0x44444444, 0x44444444, 0x44444444,
};

// Layer: L9 (output layer: 16 -> 10)
#define L9_active
#define L9_quantid 8
#define L9_incoming_weights 16
#define L9_outgoing_weights 10

const uint32_t L9_weights[] = {
    // 10 outputs * 16 inputs = 160 weights = 20 words (8 weights/word)
    // Using varied PO2 weights for different outputs
    0x44444444, 0x44444444,  // out 0: all +1
    0xC4C4C4C4, 0xC4C4C4C4,  // out 1: alternating +1/-1
    0x55555555, 0x55555555,  // out 2: all +2
    0x33333333, 0x33333333,  // out 3: all +0.5
    0x44444444, 0x44444444,  // out 4
    0x44444444, 0x44444444,  // out 5
    0x44444444, 0x44444444,  // out 6
    0x44444444, 0x44444444,  // out 7
    0x44444444, 0x44444444,  // out 8
    0x44444444, 0x44444444,  // out 9
};

#endif // BITNETMCU_MODEL_PO2_4BIT_H
