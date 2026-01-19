// SPDX-License-Identifier: MIT

package tpu.core

import chisel3._
import chisel3.util._
import tpu.{MACInterconnect, MACUnitBase, MACUnitIO, TPUConfig}

/**
  * Power-of-2 Multiply-Accumulate (MAC) Unit for Systolic Array
  *
  * This module implements a MAC cell using bit shifts instead of multiplications.
  * Weights are encoded as sign + exponent, representing value = sign * 2^(exp - bias)
  *
  * Weight format (coming from upIn - matrix B):
  * - Bit [dataWidth-1]: Sign bit (0 = positive, 1 = negative)
  * - Bits [dataWidth-2:0]: Biased exponent
  *
  * Operation: accumulator += activation << (exponent - bias) (with sign)
  *
  * Systolic data flow (same as MACUnit):
  * - Input data flows from top (upIn = weight) and left (leftIn = activation)
  * - Data is registered and forwarded to next cells
  * - Accumulation continues until systolic reset
  *
  * @param config TPU configuration parameters (must have usePO2 = true)
  */
class MACUnitPO2(config: TPUConfig) extends MACUnitBase {
  require(config.usePO2, "MACUnitPO2 requires usePO2 = true in config")

  val io = IO(new MACUnitIO(config))

  // Registers for systolic data flow
  val upReg   = RegInit(0.S(config.dataWidth.W))
  val leftReg = RegInit(0.S(config.dataWidth.W))

  // Accumulator register
  val accReg = RegInit(0.S(config.accWidth.W))

  // Systolic reset control
  when(io.sysReset) {
    upReg   := 0.S
    leftReg := 0.S
    accReg  := 0.S
  }.otherwise {
    // Forward inputs to outputs (one cycle delay)
    upReg   := io.interconnect.upIn
    leftReg := io.interconnect.leftIn

    // Extract PO2 weight components from upIn (matrix B = weights)
    // Format: [sign(1) | exponent(po2ExpBits)]
    val weightRaw = io.interconnect.upIn.asUInt
    val weightSign = weightRaw(config.dataWidth - 1)                    // MSB is sign
    val weightExp  = weightRaw(config.po2ExpBits - 1, 0)                // Lower bits are exponent

    // Get activation from leftIn (matrix A = activations)
    val activation = io.interconnect.leftIn

    // Calculate shift amount: exponent - bias
    // Using signed arithmetic to handle both left and right shifts
    val bias = config.po2ExpBias.U(config.po2ExpBits.W)
    val shiftAmount = weightExp.asSInt - bias.asSInt

    // Extend activation to accumulator width for shifting
    val activationExt = activation.pad(config.accWidth)

    // Perform shift based on sign of shift amount
    // Positive shift = left shift (multiply by 2^n)
    // Negative shift = right shift (divide by 2^n)
    val maxShift = config.accWidth - 1
    val absShift = Mux(shiftAmount >= 0.S, shiftAmount, -shiftAmount).asUInt

    // Clamp shift amount to prevent overflow
    val clampedShift = Mux(absShift > maxShift.U, maxShift.U, absShift)

    val shiftedValue = Mux(
      shiftAmount >= 0.S,
      activationExt << clampedShift,  // Left shift for positive exponent
      activationExt >> clampedShift   // Right shift for negative exponent (arithmetic)
    )

    // Apply weight sign
    val product = Mux(weightSign.asBool, -shiftedValue, shiftedValue)

    // Handle zero weight (exponent = 0, sign = 0 typically means weight = 0)
    // If the full weight word is zero, treat as zero multiplication
    val isZeroWeight = io.interconnect.upIn === 0.S
    val finalProduct = Mux(isZeroWeight, 0.S, product)

    // Accumulate
    accReg := accReg + finalProduct
  }

  // Connect outputs
  io.interconnect.upOut   := upReg
  io.interconnect.leftOut := leftReg
  io.matOut               := accReg

  // Debug outputs
  io.debug_accReg  := accReg
  io.debug_upReg   := upReg
  io.debug_leftReg := leftReg
}
