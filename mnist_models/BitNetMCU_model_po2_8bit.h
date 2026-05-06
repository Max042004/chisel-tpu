// Automatically generated header file for PO2 8-bit model
// This is a placeholder model - replace with actual PO2-quantized weights
//
// PO2 8-bit weight format:
//   - Bit 7: Sign (0 = positive, 1 = negative)
//   - Bits 6-0: Biased exponent (bias = 64)
//   - Value = sign * 2^(exponent - 64)
//   - Range: 2^-64 to 2^63

#include <stdint.h>

#ifndef BITNETMCU_MODEL_PO2_8BIT_H
#define BITNETMCU_MODEL_PO2_8BIT_H

// Model class name
#define MODEL_FCMNIST_PO2_8BIT

// Number of layers
#define NUM_LAYERS 4

// Maximum number of activations per layer
#define MAX_N_ACTIVATIONS 784

// PO2 Configuration
#define PO2_EXP_BITS 7
#define PO2_EXP_BIAS 64

// Helper to encode PO2 weight: sign * 2^(exp - bias)
// sign: 0 or 1, exp: 0-127
#define PO2_WEIGHT(sign, exp) (((sign) << 7) | ((exp) & 0x7F))

// Common weight values as PO2 encoding:
// +1 = 2^0 = PO2_WEIGHT(0, 64)  = 0x40
// -1 = -2^0 = PO2_WEIGHT(1, 64) = 0xC0
// +2 = 2^1 = PO2_WEIGHT(0, 65)  = 0x41
// -2 = -2^1 = PO2_WEIGHT(1, 65) = 0xC1
// +0.5 = 2^-1 = PO2_WEIGHT(0, 63) = 0x3F
// 0 (special) = PO2_WEIGHT(0, 0) = 0x00

// Layer: L3 (input layer: 256 -> 784)
#define L3_active
#define L3_quantid 16
#define L3_incoming_weights 256
#define L3_outgoing_weights 784

// Placeholder weights - all set to +1 (2^0)
// In a real model, these would be trained PO2 weights
const uint32_t L3_weights[] = {
    // 784 outputs * 256 inputs = 200704 weights
    // Packed as 4 weights per word = 50176 words
    // Using small positive weights for placeholder
#define W4(a,b,c,d) ((uint32_t)(a) << 24 | (uint32_t)(b) << 16 | (uint32_t)(c) << 8 | (uint32_t)(d))
    // First row of weights (simplified placeholder)
    W4(0x40, 0x40, 0x40, 0x40), W4(0x40, 0x40, 0x40, 0x40),
    W4(0x40, 0x40, 0x40, 0x40), W4(0x40, 0x40, 0x40, 0x40),
    W4(0x40, 0x40, 0x40, 0x40), W4(0x40, 0x40, 0x40, 0x40),
    W4(0x40, 0x40, 0x40, 0x40), W4(0x40, 0x40, 0x40, 0x40),
    W4(0x40, 0x40, 0x40, 0x40), W4(0x40, 0x40, 0x40, 0x40),
    W4(0x40, 0x40, 0x40, 0x40), W4(0x40, 0x40, 0x40, 0x40),
    W4(0x40, 0x40, 0x40, 0x40), W4(0x40, 0x40, 0x40, 0x40),
    W4(0x40, 0x40, 0x40, 0x40), W4(0x40, 0x40, 0x40, 0x40),
    // ... placeholder: minimal weights for structure validation
    // A real model would have ~50176 words here
#undef W4
};

// Layer: L5 (hidden layer: 784 -> 128)
#define L5_active
#define L5_quantid 16
#define L5_incoming_weights 784
#define L5_outgoing_weights 128

const uint32_t L5_weights[] = {
    // Placeholder weights
    0x40404040, 0x40404040, 0x40404040, 0x40404040,
    0x40404040, 0x40404040, 0x40404040, 0x40404040,
    0x40404040, 0x40404040, 0x40404040, 0x40404040,
    0x40404040, 0x40404040, 0x40404040, 0x40404040,
};

// Layer: L7 (hidden layer: 128 -> 16)
#define L7_active
#define L7_quantid 16
#define L7_incoming_weights 128
#define L7_outgoing_weights 16

const uint32_t L7_weights[] = {
    // Placeholder weights
    0x40404040, 0x40404040, 0x40404040, 0x40404040,
    0x40404040, 0x40404040, 0x40404040, 0x40404040,
    0x40404040, 0x40404040, 0x40404040, 0x40404040,
    0x40404040, 0x40404040, 0x40404040, 0x40404040,
};

// Layer: L9 (output layer: 16 -> 10)
#define L9_active
#define L9_quantid 16
#define L9_incoming_weights 16
#define L9_outgoing_weights 10

const uint32_t L9_weights[] = {
    // 10 outputs * 16 inputs = 160 weights = 40 words
    // Each word: 4 weights packed big-endian
    // Using varied PO2 weights for different outputs
    0x40404040, 0x40404040, 0x40404040, 0x40404040,  // out 0: weights for inputs 0-15
    0xC040C040, 0xC040C040, 0xC040C040, 0xC040C040,  // out 1: alternating +1/-1
    0x41414141, 0x41414141, 0x41414141, 0x41414141,  // out 2: +2
    0x3F3F3F3F, 0x3F3F3F3F, 0x3F3F3F3F, 0x3F3F3F3F,  // out 3: +0.5
    0x40404040, 0x40404040, 0x40404040, 0x40404040,  // out 4
    0x40404040, 0x40404040, 0x40404040, 0x40404040,  // out 5
    0x40404040, 0x40404040, 0x40404040, 0x40404040,  // out 6
    0x40404040, 0x40404040, 0x40404040, 0x40404040,  // out 7
    0x40404040, 0x40404040, 0x40404040, 0x40404040,  // out 8
    0x40404040, 0x40404040, 0x40404040, 0x40404040,  // out 9
};

#endif // BITNETMCU_MODEL_PO2_8BIT_H
