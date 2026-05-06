// SPDX-License-Identifier: MIT

package tpu

import chisel3.util.log2Ceil

/**
  * Configuration parameters for the TPU design
  *
  * @param n Systolic array dimension (N×N grid of MAC units)
  * @param dataWidth Input data width in bits (8-bit signed by default)
  * @param accWidth Accumulator width in bits (21-bit for 4×4 array)
  * @param fifoDepth Depth of synchronous FIFOs
  * @param bufferDepth Depth of global buffers (in words)
  * @param wordWidth Word width for global buffers A and B (4 × dataWidth)
  * @param extendedWordWidth Word width for output buffer C (4 × 16-bit results)
  * @param usePO2 Enable Power-of-2 quantization mode (shift-based MAC instead of multiply)
  * @param po2ExpBits Number of exponent bits for PO2 weights (dataWidth - 1 for sign bit)
  * @param po2ExpBias Bias added to exponent (64 for 8-bit, 4 for 4-bit)
  */
case class TPUConfig(
  n:                  Int = 4,
  dataWidth:          Int = 8,
  accWidth:           Int = 21,
  fifoDepth:          Int = 8,  // Must be >= k + n to handle staggered FIFO reads
  bufferDepth:        Int = 256,
  wordWidth:          Int = 32,
  extendedWordWidth:  Int = 64,
  usePO2:             Boolean = false,
  po2ExpBits:         Int = 7,
  po2ExpBias:         Int = 64
) {
  // Derived parameters
  def bufferAddrWidth: Int = log2Ceil(bufferDepth)
  def fifoAddrWidth:   Int = log2Ceil(fifoDepth + 1)

  // Calculate required accumulator width based on array size
  // For N×N array with 8-bit inputs: worst case is N × (2^8)^2 = N × 2^16
  // Required bits = log2(N × 2^16) = log2(N) + 16
  def requiredAccWidth: Int = dataWidth * 2 + log2Ceil(n) + 1

  // Validate configuration
  require(n > 0 && n <= 16, "Systolic array dimension must be 1-16")
  require(dataWidth > 0 && dataWidth <= 32, "Data width must be 1-32 bits")
  require(accWidth >= requiredAccWidth, s"Accumulator width must be at least $requiredAccWidth bits for ${n}×${n} array")
  require(wordWidth == n * dataWidth, s"Word width must equal n × dataWidth (${n} × ${dataWidth} = ${n * dataWidth})")

  // PO2-specific validation
  if (usePO2) {
    require(po2ExpBits == dataWidth - 1, s"PO2 exponent bits must be dataWidth - 1 (${dataWidth - 1})")
    require(po2ExpBias >= 0, "PO2 exponent bias must be non-negative")
  }
}
