// SPDX-License-Identifier: MIT

package tpu.core

import chisel3._
import chiseltest._
import org.scalatest.flatspec.AnyFlatSpec
import tpu.TPUConfigPresets

class MACUnitPO2Test extends AnyFlatSpec with ChiselScalatestTester {
  behavior of "MACUnitPO2"

  // Helper to encode PO2 weight for 8-bit format
  // Weight value = sign * 2^(exponent - bias)
  // Format: [sign(1) | exponent(7)]
  def encodePO2Weight8(exponent: Int, negative: Boolean, bias: Int = 64): Int = {
    val signBit = if (negative) 1 else 0
    val biasedExp = exponent + bias
    require(biasedExp >= 0 && biasedExp < 128, s"Biased exponent $biasedExp out of range")
    (signBit << 7) | biasedExp
  }

  // Convert unsigned encoding to signed value for poke
  def toSigned8(unsigned: Int): Int = {
    if (unsigned >= 128) unsigned - 256 else unsigned
  }

  it should "perform shift-based MAC with weight=1 (exp=0)" in {
    val config = TPUConfigPresets.po2_8bit
    test(new MACUnitPO2(config)).withAnnotations(Seq(WriteVcdAnnotation)) { dut =>
      dut.io.sysReset.poke(false.B)

      // Weight = 2^0 = 1, encoded as exp=0+64=64, sign=0
      val weight = toSigned8(encodePO2Weight8(0, negative = false))

      // Activation = 5, Weight = 1, Expected = 5 * 1 = 5
      dut.io.interconnect.upIn.poke(weight.S)   // Weight (PO2 encoded)
      dut.io.interconnect.leftIn.poke(5.S)      // Activation
      dut.clock.step(1)
      dut.io.matOut.expect(5.S)

      // Accumulate: Activation = 3, Weight = 1, Expected = 5 + 3 = 8
      dut.io.interconnect.leftIn.poke(3.S)
      dut.clock.step(1)
      dut.io.matOut.expect(8.S)
    }
  }

  it should "perform shift-based MAC with weight=2 (exp=1)" in {
    val config = TPUConfigPresets.po2_8bit
    test(new MACUnitPO2(config)) { dut =>
      dut.io.sysReset.poke(false.B)

      // Weight = 2^1 = 2, encoded as exp=1+64=65, sign=0
      val weight = toSigned8(encodePO2Weight8(1, negative = false))

      // Activation = 7, Weight = 2, Expected = 7 * 2 = 14
      dut.io.interconnect.upIn.poke(weight.S)
      dut.io.interconnect.leftIn.poke(7.S)
      dut.clock.step(1)
      dut.io.matOut.expect(14.S)

      // Accumulate: Activation = 4, Weight = 2, Expected = 14 + 8 = 22
      dut.io.interconnect.leftIn.poke(4.S)
      dut.clock.step(1)
      dut.io.matOut.expect(22.S)
    }
  }

  it should "perform shift-based MAC with weight=0.5 (exp=-1)" in {
    val config = TPUConfigPresets.po2_8bit
    test(new MACUnitPO2(config)) { dut =>
      dut.io.sysReset.poke(false.B)

      // Weight = 2^(-1) = 0.5, encoded as exp=-1+64=63, sign=0
      val weight = toSigned8(encodePO2Weight8(-1, negative = false))

      // Activation = 10, Weight = 0.5, Expected = 10 >> 1 = 5
      dut.io.interconnect.upIn.poke(weight.S)
      dut.io.interconnect.leftIn.poke(10.S)
      dut.clock.step(1)
      dut.io.matOut.expect(5.S)

      // Activation = 8, Weight = 0.5, Expected = 5 + 4 = 9
      dut.io.interconnect.leftIn.poke(8.S)
      dut.clock.step(1)
      dut.io.matOut.expect(9.S)
    }
  }

  it should "handle negative weights correctly" in {
    val config = TPUConfigPresets.po2_8bit
    test(new MACUnitPO2(config)) { dut =>
      dut.io.sysReset.poke(false.B)

      // Weight = -2^0 = -1, encoded as exp=0+64=64, sign=1
      val weight = toSigned8(encodePO2Weight8(0, negative = true))

      // Activation = 6, Weight = -1, Expected = -6
      dut.io.interconnect.upIn.poke(weight.S)
      dut.io.interconnect.leftIn.poke(6.S)
      dut.clock.step(1)
      dut.io.matOut.expect(-6.S)

      // Accumulate with another negative: Activation = 4, Expected = -6 + (-4) = -10
      dut.io.interconnect.leftIn.poke(4.S)
      dut.clock.step(1)
      dut.io.matOut.expect(-10.S)
    }
  }

  it should "handle negative activation with positive weight" in {
    val config = TPUConfigPresets.po2_8bit
    test(new MACUnitPO2(config)) { dut =>
      dut.io.sysReset.poke(false.B)

      // Weight = 2^1 = 2
      val weight = toSigned8(encodePO2Weight8(1, negative = false))

      // Activation = -5, Weight = 2, Expected = -5 * 2 = -10
      dut.io.interconnect.upIn.poke(weight.S)
      dut.io.interconnect.leftIn.poke(-5.S)
      dut.clock.step(1)
      dut.io.matOut.expect(-10.S)
    }
  }

  it should "handle negative activation with negative weight" in {
    val config = TPUConfigPresets.po2_8bit
    test(new MACUnitPO2(config)) { dut =>
      dut.io.sysReset.poke(false.B)

      // Weight = -2^1 = -2
      val weight = toSigned8(encodePO2Weight8(1, negative = true))

      // Activation = -5, Weight = -2, Expected = -5 * -2 = 10
      dut.io.interconnect.upIn.poke(weight.S)
      dut.io.interconnect.leftIn.poke(-5.S)
      dut.clock.step(1)
      dut.io.matOut.expect(10.S)
    }
  }

  it should "handle zero weight" in {
    val config = TPUConfigPresets.po2_8bit
    test(new MACUnitPO2(config)) { dut =>
      dut.io.sysReset.poke(false.B)

      // Zero weight (entire word is 0)
      dut.io.interconnect.upIn.poke(0.S)
      dut.io.interconnect.leftIn.poke(100.S)
      dut.clock.step(1)
      dut.io.matOut.expect(0.S)
    }
  }

  it should "forward inputs through systolic network" in {
    val config = TPUConfigPresets.po2_8bit
    test(new MACUnitPO2(config)) { dut =>
      dut.io.sysReset.poke(false.B)

      // Poke inputs
      dut.io.interconnect.upIn.poke(7.S)
      dut.io.interconnect.leftIn.poke(9.S)
      dut.clock.step(1)

      // Outputs should match previous inputs (one cycle delay)
      dut.io.interconnect.upOut.expect(7.S)
      dut.io.interconnect.leftOut.expect(9.S)

      // Poke new inputs
      dut.io.interconnect.upIn.poke(11.S)
      dut.io.interconnect.leftIn.poke(13.S)
      dut.clock.step(1)

      // Outputs should match previous inputs
      dut.io.interconnect.upOut.expect(11.S)
      dut.io.interconnect.leftOut.expect(13.S)
    }
  }

  it should "reset accumulator on sysReset" in {
    val config = TPUConfigPresets.po2_8bit
    test(new MACUnitPO2(config)) { dut =>
      // Accumulate some value
      dut.io.sysReset.poke(false.B)
      val weight = toSigned8(encodePO2Weight8(2, negative = false)) // weight = 4
      dut.io.interconnect.upIn.poke(weight.S)
      dut.io.interconnect.leftIn.poke(5.S)
      dut.clock.step(1)
      dut.io.matOut.expect(20.S) // 5 * 4 = 20

      // Another accumulation
      dut.io.interconnect.leftIn.poke(3.S)
      dut.clock.step(1)
      dut.io.matOut.expect(32.S) // 20 + 12 = 32

      // Assert systolic reset
      dut.io.sysReset.poke(true.B)
      dut.clock.step(1)
      dut.io.matOut.expect(0.S)
      dut.io.interconnect.upOut.expect(0.S)
      dut.io.interconnect.leftOut.expect(0.S)

      // Deassert reset and verify accumulation restarts from 0
      dut.io.sysReset.poke(false.B)
      val weightNew = toSigned8(encodePO2Weight8(0, negative = false)) // weight = 1
      dut.io.interconnect.upIn.poke(weightNew.S)
      dut.io.interconnect.leftIn.poke(7.S)
      dut.clock.step(1)
      dut.io.matOut.expect(7.S)
    }
  }

  it should "handle larger shift amounts" in {
    val config = TPUConfigPresets.po2_8bit
    test(new MACUnitPO2(config)) { dut =>
      dut.io.sysReset.poke(false.B)

      // Weight = 2^4 = 16
      val weight = toSigned8(encodePO2Weight8(4, negative = false))

      // Activation = 3, Weight = 16, Expected = 3 * 16 = 48
      dut.io.interconnect.upIn.poke(weight.S)
      dut.io.interconnect.leftIn.poke(3.S)
      dut.clock.step(1)
      dut.io.matOut.expect(48.S)
    }
  }

  it should "accumulate correctly over multiple cycles with varying weights" in {
    val config = TPUConfigPresets.po2_8bit
    test(new MACUnitPO2(config)) { dut =>
      dut.io.sysReset.poke(false.B)

      // Cycle 1: activation=4, weight=2 -> 4*2 = 8
      val weight1 = toSigned8(encodePO2Weight8(1, negative = false))
      dut.io.interconnect.upIn.poke(weight1.S)
      dut.io.interconnect.leftIn.poke(4.S)
      dut.clock.step(1)
      dut.io.matOut.expect(8.S)

      // Cycle 2: activation=6, weight=4 -> 8 + 6*4 = 32
      val weight2 = toSigned8(encodePO2Weight8(2, negative = false))
      dut.io.interconnect.upIn.poke(weight2.S)
      dut.io.interconnect.leftIn.poke(6.S)
      dut.clock.step(1)
      dut.io.matOut.expect(32.S)

      // Cycle 3: activation=8, weight=-1 -> 32 + 8*(-1) = 24
      val weight3 = toSigned8(encodePO2Weight8(0, negative = true))
      dut.io.interconnect.upIn.poke(weight3.S)
      dut.io.interconnect.leftIn.poke(8.S)
      dut.clock.step(1)
      dut.io.matOut.expect(24.S)

      // Cycle 4: activation=16, weight=0.5 -> 24 + 16*0.5 = 32
      val weight4 = toSigned8(encodePO2Weight8(-1, negative = false))
      dut.io.interconnect.upIn.poke(weight4.S)
      dut.io.interconnect.leftIn.poke(16.S)
      dut.clock.step(1)
      dut.io.matOut.expect(32.S)
    }
  }
}
