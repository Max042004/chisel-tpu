// SPDX-License-Identifier: MIT

package tpu.core

import chisel3._
import chiseltest._
import org.scalatest.flatspec.AnyFlatSpec
import tpu.TPUConfigPresets

/**
  * Integration tests for SystolicArray with PO2 (Power-of-2) configuration.
  *
  * Verifies that the systolic array correctly uses MACUnitPO2 for shift-based
  * multiplication instead of hardware multipliers.
  *
  * PO2 Weight encoding for 8-bit: [sign(1) | exponent(7)], bias = 64
  * Weight value = sign * 2^(exponent - 64)
  */
class SystolicArrayPO2Test extends AnyFlatSpec with ChiselScalatestTester {

  // PO2 weight encoding helper
  // expOffset: power of 2 exponent (0 for 2^0=1, 1 for 2^1=2, -1 for 2^-1=0.5)
  // negative: true for negative weight
  def encodePO2Weight8(expOffset: Int, negative: Boolean = false, bias: Int = 64): Int = {
    val signBit = if (negative) 1 else 0
    val exp = expOffset + bias
    require(exp >= 0 && exp < 128, s"Exponent out of range: $exp")
    (signBit << 7) | exp
  }

  // Pack 4 8-bit values into a 32-bit word (little-endian: byte 0 in LSB)
  def pack4x8(b0: Int, b1: Int, b2: Int, b3: Int): Long = {
    ((b3 & 0xFF).toLong << 24) | ((b2 & 0xFF).toLong << 16) |
      ((b1 & 0xFF).toLong << 8) | (b0 & 0xFF).toLong
  }

  behavior of "SystolicArray with PO2 configuration"

  it should "instantiate correctly with po2_8bit preset" in {
    val config = TPUConfigPresets.po2_8bit
    test(new SystolicArray(config)) { dut =>
      // Basic instantiation and initialization test
      dut.io.stopRead.poke(true.B)
      dut.io.sysReset.poke(true.B)
      for (i <- 0 until config.n) {
        dut.io.rdEnA(i).poke(false.B)
        dut.io.rdEnB(i).poke(false.B)
      }
      dut.clock.step(1)

      // All outputs should be zero after reset
      for (i <- 0 until config.n) {
        for (j <- 0 until config.n) {
          dut.io.matOut(i)(j).expect(0.S, s"MAC[$i][$j] should be zero after reset")
        }
      }
    }
  }

  it should "load data into FIFOs with PO2-encoded weights" in {
    val config = TPUConfigPresets.po2_8bit
    test(new SystolicArray(config)) { dut =>
      // sysReset must be false during data loading
      dut.io.sysReset.poke(false.B)
      dut.io.stopRead.poke(false.B)
      for (i <- 0 until config.n) {
        dut.io.rdEnA(i).poke(false.B)
        dut.io.rdEnB(i).poke(false.B)
      }

      // Load activation data (regular signed values)
      val activations = pack4x8(1, 2, 3, 4)
      // Load PO2 weight data (encoded as sign|exponent)
      val w0 = encodePO2Weight8(0) // weight = 1
      val w1 = encodePO2Weight8(1) // weight = 2
      val w2 = encodePO2Weight8(2) // weight = 4
      val w3 = encodePO2Weight8(0) // weight = 1
      val weights = pack4x8(w0, w1, w2, w3)

      dut.io.matrixAData.poke(activations.U)
      dut.io.matrixBData.poke(weights.U)
      dut.clock.step(3)

      // Stop loading
      dut.io.stopRead.poke(true.B)
      dut.clock.step(1)

      // Enable first row/column to read from FIFO
      dut.io.rdEnA(0).poke(true.B)
      dut.io.rdEnB(0).poke(true.B)
      dut.clock.step(2)

      // MAC[0][0] should compute activation * weight = 1 * 1 = 1
      dut.io.matOut(0)(0).expect(1.S, "MAC[0][0] with activation=1, weight=1 should be 1")
    }
  }

  it should "compute identity multiplication with weight=1" in {
    val config = TPUConfigPresets.po2_8bit
    test(new SystolicArray(config)) { dut =>
      dut.io.sysReset.poke(false.B)
      dut.io.stopRead.poke(false.B)
      for (i <- 0 until config.n) {
        dut.io.rdEnA(i).poke(false.B)
        dut.io.rdEnB(i).poke(false.B)
      }

      // Activations: 5, 10, 15, 20
      val activations = pack4x8(5, 10, 15, 20)
      // All weights = 1 (exp offset = 0)
      val w = encodePO2Weight8(0)
      val weights = pack4x8(w, w, w, w)

      // Load data (only 1 cycle to load 1 element per FIFO)
      dut.io.matrixAData.poke(activations.U)
      dut.io.matrixBData.poke(weights.U)
      dut.clock.step(1)

      dut.io.stopRead.poke(true.B)
      dut.clock.step(1)

      // Enable all FIFOs
      for (i <- 0 until config.n) {
        dut.io.rdEnA(i).poke(true.B)
        dut.io.rdEnB(i).poke(true.B)
      }
      dut.clock.step(2)

      // MAC[0][0] should have 5 * 1 = 5
      dut.io.matOut(0)(0).expect(5.S, "activation=5 * weight=1 should equal 5")
    }
  }

  it should "compute left-shift multiplication with weight=2" in {
    val config = TPUConfigPresets.po2_8bit
    test(new SystolicArray(config)) { dut =>
      dut.io.sysReset.poke(false.B)
      dut.io.stopRead.poke(false.B)
      for (i <- 0 until config.n) {
        dut.io.rdEnA(i).poke(false.B)
        dut.io.rdEnB(i).poke(false.B)
      }

      // Activations: 3, 0, 0, 0
      val activations = pack4x8(3, 0, 0, 0)
      // Weight = 2 (exp offset = 1, so 2^1 = 2)
      val w = encodePO2Weight8(1)
      val weights = pack4x8(w, w, w, w)

      dut.io.matrixAData.poke(activations.U)
      dut.io.matrixBData.poke(weights.U)
      dut.clock.step(1)

      dut.io.stopRead.poke(true.B)
      dut.clock.step(1)

      dut.io.rdEnA(0).poke(true.B)
      dut.io.rdEnB(0).poke(true.B)
      dut.clock.step(2)

      // MAC[0][0]: 3 * 2 = 6 (shift left by 1)
      dut.io.matOut(0)(0).expect(6.S, "activation=3 * weight=2 should equal 6")
    }
  }

  it should "compute left-shift multiplication with weight=4" in {
    val config = TPUConfigPresets.po2_8bit
    test(new SystolicArray(config)) { dut =>
      dut.io.sysReset.poke(false.B)
      dut.io.stopRead.poke(false.B)
      for (i <- 0 until config.n) {
        dut.io.rdEnA(i).poke(false.B)
        dut.io.rdEnB(i).poke(false.B)
      }

      // Activations: 7, 0, 0, 0
      val activations = pack4x8(7, 0, 0, 0)
      // Weight = 4 (exp offset = 2, so 2^2 = 4)
      val w = encodePO2Weight8(2)
      val weights = pack4x8(w, w, w, w)

      dut.io.matrixAData.poke(activations.U)
      dut.io.matrixBData.poke(weights.U)
      dut.clock.step(1)

      dut.io.stopRead.poke(true.B)
      dut.clock.step(1)

      dut.io.rdEnA(0).poke(true.B)
      dut.io.rdEnB(0).poke(true.B)
      dut.clock.step(2)

      // MAC[0][0]: 7 * 4 = 28 (shift left by 2)
      dut.io.matOut(0)(0).expect(28.S, "activation=7 * weight=4 should equal 28")
    }
  }

  it should "compute right-shift division with weight=0.5" in {
    val config = TPUConfigPresets.po2_8bit
    test(new SystolicArray(config)) { dut =>
      dut.io.sysReset.poke(false.B)
      dut.io.stopRead.poke(false.B)
      for (i <- 0 until config.n) {
        dut.io.rdEnA(i).poke(false.B)
        dut.io.rdEnB(i).poke(false.B)
      }

      // Activations: 8, 0, 0, 0
      val activations = pack4x8(8, 0, 0, 0)
      // Weight = 0.5 (exp offset = -1, so 2^-1 = 0.5)
      val w = encodePO2Weight8(-1)
      val weights = pack4x8(w, w, w, w)

      dut.io.matrixAData.poke(activations.U)
      dut.io.matrixBData.poke(weights.U)
      dut.clock.step(1)

      dut.io.stopRead.poke(true.B)
      dut.clock.step(1)

      dut.io.rdEnA(0).poke(true.B)
      dut.io.rdEnB(0).poke(true.B)
      dut.clock.step(2)

      // MAC[0][0]: 8 * 0.5 = 4 (shift right by 1)
      dut.io.matOut(0)(0).expect(4.S, "activation=8 * weight=0.5 should equal 4")
    }
  }

  it should "handle negative weights correctly" in {
    val config = TPUConfigPresets.po2_8bit
    test(new SystolicArray(config)) { dut =>
      dut.io.sysReset.poke(false.B)
      dut.io.stopRead.poke(false.B)
      for (i <- 0 until config.n) {
        dut.io.rdEnA(i).poke(false.B)
        dut.io.rdEnB(i).poke(false.B)
      }

      // Activations: 10, 0, 0, 0
      val activations = pack4x8(10, 0, 0, 0)
      // Weight = -1 (exp offset = 0, negative = true)
      val w = encodePO2Weight8(0, negative = true)
      val weights = pack4x8(w, w, w, w)

      dut.io.matrixAData.poke(activations.U)
      dut.io.matrixBData.poke(weights.U)
      dut.clock.step(1)

      dut.io.stopRead.poke(true.B)
      dut.clock.step(1)

      dut.io.rdEnA(0).poke(true.B)
      dut.io.rdEnB(0).poke(true.B)
      dut.clock.step(2)

      // MAC[0][0]: 10 * -1 = -10
      dut.io.matOut(0)(0).expect(-10.S, "activation=10 * weight=-1 should equal -10")
    }
  }

  it should "handle negative weight=−2 correctly" in {
    val config = TPUConfigPresets.po2_8bit
    test(new SystolicArray(config)) { dut =>
      dut.io.sysReset.poke(false.B)
      dut.io.stopRead.poke(false.B)
      for (i <- 0 until config.n) {
        dut.io.rdEnA(i).poke(false.B)
        dut.io.rdEnB(i).poke(false.B)
      }

      // Activations: 5, 0, 0, 0
      val activations = pack4x8(5, 0, 0, 0)
      // Weight = -2 (exp offset = 1, negative = true)
      val w = encodePO2Weight8(1, negative = true)
      val weights = pack4x8(w, w, w, w)

      dut.io.matrixAData.poke(activations.U)
      dut.io.matrixBData.poke(weights.U)
      dut.clock.step(1)

      dut.io.stopRead.poke(true.B)
      dut.clock.step(1)

      dut.io.rdEnA(0).poke(true.B)
      dut.io.rdEnB(0).poke(true.B)
      dut.clock.step(2)

      // MAC[0][0]: 5 * -2 = -10
      dut.io.matOut(0)(0).expect(-10.S, "activation=5 * weight=-2 should equal -10")
    }
  }

  it should "accumulate multiple products correctly" in {
    val config = TPUConfigPresets.po2_8bit
    test(new SystolicArray(config)) { dut =>
      dut.io.sysReset.poke(false.B)
      dut.io.stopRead.poke(false.B)
      for (i <- 0 until config.n) {
        dut.io.rdEnA(i).poke(false.B)
        dut.io.rdEnB(i).poke(false.B)
      }

      // Load two sets of data to accumulate
      // First: activation=2, weight=2 (product = 4)
      val act1 = pack4x8(2, 0, 0, 0)
      val w1 = encodePO2Weight8(1)
      val weights1 = pack4x8(w1, w1, w1, w1)

      dut.io.matrixAData.poke(act1.U)
      dut.io.matrixBData.poke(weights1.U)
      dut.clock.step(1)

      // Second: activation=3, weight=2 (product = 6)
      val act2 = pack4x8(3, 0, 0, 0)
      dut.io.matrixAData.poke(act2.U)
      dut.io.matrixBData.poke(weights1.U)
      dut.clock.step(1)

      dut.io.stopRead.poke(true.B)
      dut.clock.step(1)

      // Read both values (need n+1 cycles for n elements: 1 setup + n reads)
      dut.io.rdEnA(0).poke(true.B)
      dut.io.rdEnB(0).poke(true.B)
      dut.clock.step(3)

      // MAC[0][0] should accumulate: 2*2 + 3*2 = 4 + 6 = 10
      dut.io.matOut(0)(0).expect(10.S, "should accumulate 2*2 + 3*2 = 10")
    }
  }

  it should "reset accumulators with sysReset" in {
    val config = TPUConfigPresets.po2_8bit
    test(new SystolicArray(config)) { dut =>
      // Load and compute some values
      dut.io.sysReset.poke(false.B)
      dut.io.stopRead.poke(false.B)
      for (i <- 0 until config.n) {
        dut.io.rdEnA(i).poke(false.B)
        dut.io.rdEnB(i).poke(false.B)
      }

      val activations = pack4x8(10, 10, 10, 10)
      val w = encodePO2Weight8(0)
      val weights = pack4x8(w, w, w, w)

      dut.io.matrixAData.poke(activations.U)
      dut.io.matrixBData.poke(weights.U)
      dut.clock.step(2)

      dut.io.stopRead.poke(true.B)
      dut.clock.step(1)

      // Enable computation
      for (i <- 0 until config.n) {
        dut.io.rdEnA(i).poke(true.B)
        dut.io.rdEnB(i).poke(true.B)
      }
      dut.clock.step(3)

      // Verify some computation happened
      val hasNonZero = (0 until config.n).exists { i =>
        (0 until config.n).exists { j =>
          dut.io.matOut(i)(j).peek().litValue != 0
        }
      }
      assert(hasNonZero, "At least some MACs should have non-zero values")

      // Assert reset
      dut.io.sysReset.poke(true.B)
      dut.clock.step(1)

      // All outputs should be zero
      for (i <- 0 until config.n) {
        for (j <- 0 until config.n) {
          dut.io.matOut(i)(j).expect(0.S, s"MAC[$i][$j] should be zero after reset")
        }
      }
    }
  }

  it should "compute 2x2 matrix multiplication with mixed PO2 weights" in {
    val config = TPUConfigPresets.po2_8bit
    test(new SystolicArray(config)).withAnnotations(Seq(WriteVcdAnnotation)) { dut =>
      // We'll compute a simple 2x2 matmul using the top-left corner of the 4x4 array
      // Matrix A (activations, row-major):
      //   [ 1, 2 ]
      //   [ 3, 4 ]
      //
      // Matrix B (weights, column-major in PO2 encoding):
      // Weights as powers of 2:
      //   [ 1, 2 ]   (w=2^0, w=2^1)
      //   [ 2, 1 ]   (w=2^1, w=2^0)
      //
      // Expected C = A × B:
      //   C[0][0] = 1*1 + 2*2 = 1 + 4 = 5
      //   C[0][1] = 1*2 + 2*1 = 2 + 2 = 4
      //   C[1][0] = 3*1 + 4*2 = 3 + 8 = 11
      //   C[1][1] = 3*2 + 4*1 = 6 + 4 = 10

      dut.io.sysReset.poke(false.B)
      dut.io.stopRead.poke(false.B)
      for (i <- 0 until config.n) {
        dut.io.rdEnA(i).poke(false.B)
        dut.io.rdEnB(i).poke(false.B)
      }

      // Encode weights: w1=1 (2^0), w2=2 (2^1)
      val w1 = encodePO2Weight8(0)  // weight = 1
      val w2 = encodePO2Weight8(1)  // weight = 2

      // Data loading for systolic array:
      // Each word provides one element per FIFO (one element per row/column)
      // matrixAData byte i -> FIFO A[i] (row i of matrix A)
      // matrixBData byte j -> FIFO B[j] (column j of matrix B)
      //
      // Cycle 1: Load first elements (k=0) of each row/column
      //   A: pack(A[0,0], A[1,0], 0, 0) -> FIFO A[0]<-1, FIFO A[1]<-3
      //   B: pack(B[0,0], B[0,1], 0, 0) -> FIFO B[0]<-w1, FIFO B[1]<-w2
      val aCycle0 = pack4x8(1, 3, 0, 0)  // A[0,0]=1, A[1,0]=3
      val bCycle0 = pack4x8(w1, w2, 0, 0)  // B[0,0]=w1, B[0,1]=w2
      dut.io.matrixAData.poke(aCycle0.U)
      dut.io.matrixBData.poke(bCycle0.U)
      dut.clock.step(1)

      // Cycle 2: Load second elements (k=1) of each row/column
      //   A: pack(A[0,1], A[1,1], 0, 0) -> FIFO A[0]<-2, FIFO A[1]<-4
      //   B: pack(B[1,0], B[1,1], 0, 0) -> FIFO B[0]<-w2, FIFO B[1]<-w1
      val aCycle1 = pack4x8(2, 4, 0, 0)  // A[0,1]=2, A[1,1]=4
      val bCycle1 = pack4x8(w2, w1, 0, 0)  // B[1,0]=w2, B[1,1]=w1
      dut.io.matrixAData.poke(aCycle1.U)
      dut.io.matrixBData.poke(bCycle1.U)
      dut.clock.step(1)

      // Stop loading
      dut.io.stopRead.poke(true.B)
      dut.clock.step(1)

      // Run systolic computation with staggered enables (wave-front)
      // For a 2x2 matmul with K=2 (inner dimension):
      // - Each FIFO has 2 elements
      // - rdEn needs to be true for exactly N cycles to read N elements (FIFO reads on rdEn)
      // - rdEnDelayed gates the output, so MAC processes data one cycle after FIFO read
      //
      // For FIFO with 2 elements:
      // - rdEn=true cycles 0,1: FIFO reads both elements
      // - rdEnDelayed=true cycles 1,2: MAC processes both elements
      // - rdEn=false from cycle 2: prevents stale data in cycle 3
      //
      // Cycle 0: Enable FIFO 0 only (FIFO 0 reads elem 0)
      dut.io.rdEnA(0).poke(true.B)
      dut.io.rdEnB(0).poke(true.B)
      dut.clock.step(1)

      // Cycle 1: Enable both (FIFO 0 reads elem 1, FIFO 1 reads elem 0)
      //          MAC[0][0] processes elem 0 (rdEnDelayed now true)
      dut.io.rdEnA(1).poke(true.B)
      dut.io.rdEnB(1).poke(true.B)
      dut.clock.step(1)

      // Cycle 2: Disable FIFO 0, keep FIFO 1 (FIFO 1 reads elem 1)
      //          MAC[0][0] processes elem 1 (rdEnDelayed still true from cycle 1)
      dut.io.rdEnA(0).poke(false.B)
      dut.io.rdEnB(0).poke(false.B)
      dut.clock.step(1)

      // Cycle 3: Keep FIFO 1 enabled for its second element processing
      //          MAC[0][0] sees 0 (rdEnADelayed(0) now false)
      //          MAC[1][1] processes elem 1
      dut.clock.step(1)

      // Cycle 4: Disable all - let rdEnDelayed(1) settle
      dut.io.rdEnA(1).poke(false.B)
      dut.io.rdEnB(1).poke(false.B)
      dut.clock.step(1)

      // Check results - all four output cells should match expected values
      val mac00 = dut.io.matOut(0)(0).peek().litValue.toInt
      val mac01 = dut.io.matOut(0)(1).peek().litValue.toInt
      val mac10 = dut.io.matOut(1)(0).peek().litValue.toInt
      val mac11 = dut.io.matOut(1)(1).peek().litValue.toInt

      println(s"2x2 matmul results:")
      println(s"  MAC[0][0] = $mac00 (expected 5)")
      println(s"  MAC[0][1] = $mac01 (expected 4)")
      println(s"  MAC[1][0] = $mac10 (expected 11)")
      println(s"  MAC[1][1] = $mac11 (expected 10)")

      // Verify all four output cells
      assert(mac00 == 5, s"C[0][0] = 1*1 + 2*2 should be 5, got $mac00")
      assert(mac01 == 4, s"C[0][1] = 1*2 + 2*1 should be 4, got $mac01")
      assert(mac10 == 11, s"C[1][0] = 3*1 + 4*2 should be 11, got $mac10")
      assert(mac11 == 10, s"C[1][1] = 3*2 + 4*1 should be 10, got $mac11")
    }
  }

  it should "handle larger shift amounts (weight=16)" in {
    val config = TPUConfigPresets.po2_8bit
    test(new SystolicArray(config)) { dut =>
      dut.io.sysReset.poke(false.B)
      dut.io.stopRead.poke(false.B)
      for (i <- 0 until config.n) {
        dut.io.rdEnA(i).poke(false.B)
        dut.io.rdEnB(i).poke(false.B)
      }

      // Activations: 3, 0, 0, 0
      val activations = pack4x8(3, 0, 0, 0)
      // Weight = 16 (exp offset = 4, so 2^4 = 16)
      val w = encodePO2Weight8(4)
      val weights = pack4x8(w, w, w, w)

      dut.io.matrixAData.poke(activations.U)
      dut.io.matrixBData.poke(weights.U)
      dut.clock.step(1)

      dut.io.stopRead.poke(true.B)
      dut.clock.step(1)

      dut.io.rdEnA(0).poke(true.B)
      dut.io.rdEnB(0).poke(true.B)
      dut.clock.step(2)

      // MAC[0][0]: 3 * 16 = 48 (shift left by 4)
      dut.io.matOut(0)(0).expect(48.S, "activation=3 * weight=16 should equal 48")
    }
  }

  it should "handle negative activations with positive weights" in {
    val config = TPUConfigPresets.po2_8bit
    test(new SystolicArray(config)) { dut =>
      dut.io.sysReset.poke(false.B)
      dut.io.stopRead.poke(false.B)
      for (i <- 0 until config.n) {
        dut.io.rdEnA(i).poke(false.B)
        dut.io.rdEnB(i).poke(false.B)
      }

      // Negative activation: -5 (as signed 8-bit = 0xFB = 251 unsigned)
      val negFive = (-5 & 0xFF)
      val activations = pack4x8(negFive, 0, 0, 0)
      // Weight = 2
      val w = encodePO2Weight8(1)
      val weights = pack4x8(w, w, w, w)

      dut.io.matrixAData.poke(activations.U)
      dut.io.matrixBData.poke(weights.U)
      dut.clock.step(1)

      dut.io.stopRead.poke(true.B)
      dut.clock.step(1)

      dut.io.rdEnA(0).poke(true.B)
      dut.io.rdEnB(0).poke(true.B)
      dut.clock.step(2)

      // MAC[0][0]: -5 * 2 = -10
      dut.io.matOut(0)(0).expect(-10.S, "activation=-5 * weight=2 should equal -10")
    }
  }

  it should "handle negative activations with negative weights" in {
    val config = TPUConfigPresets.po2_8bit
    test(new SystolicArray(config)) { dut =>
      dut.io.sysReset.poke(false.B)
      dut.io.stopRead.poke(false.B)
      for (i <- 0 until config.n) {
        dut.io.rdEnA(i).poke(false.B)
        dut.io.rdEnB(i).poke(false.B)
      }

      // Negative activation: -4
      val negFour = (-4 & 0xFF)
      val activations = pack4x8(negFour, 0, 0, 0)
      // Weight = -2
      val w = encodePO2Weight8(1, negative = true)
      val weights = pack4x8(w, w, w, w)

      dut.io.matrixAData.poke(activations.U)
      dut.io.matrixBData.poke(weights.U)
      dut.clock.step(1)

      dut.io.stopRead.poke(true.B)
      dut.clock.step(1)

      dut.io.rdEnA(0).poke(true.B)
      dut.io.rdEnB(0).poke(true.B)
      dut.clock.step(2)

      // MAC[0][0]: -4 * -2 = 8
      dut.io.matOut(0)(0).expect(8.S, "activation=-4 * weight=-2 should equal 8")
    }
  }

  it should "verify PO2 config has correct parameters" in {
    val config = TPUConfigPresets.po2_8bit
    assert(config.usePO2, "po2_8bit should have usePO2 = true")
    assert(config.po2ExpBits == 7, "po2_8bit should have 7 exponent bits")
    assert(config.po2ExpBias == 64, "po2_8bit should have bias = 64")
    assert(config.dataWidth == 8, "po2_8bit should have 8-bit data width")
    assert(config.accWidth == 32, "po2_8bit should have 32-bit accumulator")
  }
}
