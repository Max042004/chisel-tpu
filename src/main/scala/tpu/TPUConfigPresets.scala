// SPDX-License-Identifier: MIT

package tpu

/**
  * Predefined TPU configurations for different quantization schemes
  *
  * Available presets:
  * - standard8Bit: Traditional 8-bit fixed-point with hardware multipliers
  * - po2_8bit: Power-of-2 8-bit with shift-based MAC (no multipliers)
  * - po2_4bit: Power-of-2 4-bit with shift-based MAC (no multipliers)
  */
object TPUConfigPresets {

  /**
    * Standard 8-bit fixed-point configuration
    * Uses hardware multipliers for MAC operations
    * Suitable for Float32-trained models quantized to 8-bit fixed-point
    */
  def standard8Bit: TPUConfig = TPUConfig(
    n                 = 4,
    dataWidth         = 8,
    accWidth          = 21,
    fifoDepth         = 8,
    bufferDepth       = 256,
    wordWidth         = 32,
    extendedWordWidth = 64,
    usePO2            = false
  )

  /**
    * Power-of-2 8-bit configuration
    * Uses bit shifts instead of multipliers
    * Weight format: [sign(1) | exponent(7)], bias = 64
    * Weight value = sign * 2^(exponent - 64)
    * Range: 2^-64 to 2^63 (positive and negative)
    */
  def po2_8bit: TPUConfig = TPUConfig(
    n                 = 4,
    dataWidth         = 8,
    accWidth          = 32,     // Larger accumulator for shift operations
    fifoDepth         = 8,
    bufferDepth       = 256,
    wordWidth         = 32,
    extendedWordWidth = 64,
    usePO2            = true,
    po2ExpBits        = 7,
    po2ExpBias        = 64
  )

  /**
    * Power-of-2 4-bit configuration
    * Uses bit shifts instead of multipliers
    * Weight format: [sign(1) | exponent(3)], bias = 4
    * Weight value = sign * 2^(exponent - 4)
    * Range: 2^-4 to 2^3 (positive and negative)
    * Requires packing 8 weights per 32-bit word
    */
  def po2_4bit: TPUConfig = TPUConfig(
    n                 = 4,
    dataWidth         = 4,
    accWidth          = 24,     // Smaller accumulator sufficient for 4-bit
    fifoDepth         = 8,
    bufferDepth       = 256,
    wordWidth         = 16,     // 4 × 4-bit = 16-bit words
    extendedWordWidth = 64,
    usePO2            = true,
    po2ExpBits        = 3,
    po2ExpBias        = 4
  )

  /**
    * Get configuration by name
    * @param name Configuration name: "standard8bit", "po2_8bit", "po2_4bit"
    * @return TPUConfig for the requested preset
    */
  def apply(name: String): TPUConfig = name.toLowerCase match {
    case "standard8bit" | "standard" => standard8Bit
    case "po2_8bit" | "po28bit"      => po2_8bit
    case "po2_4bit" | "po24bit"      => po2_4bit
    case _ => throw new IllegalArgumentException(
      s"Unknown config preset: $name. Available: standard8bit, po2_8bit, po2_4bit"
    )
  }
}
