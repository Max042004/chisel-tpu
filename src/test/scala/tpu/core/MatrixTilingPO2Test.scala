// SPDX-License-Identifier: MIT

package tpu.core

import chisel3._
import chiseltest._
import org.scalatest.flatspec.AnyFlatSpec
import tpu.{TPUConfig, TPUConfigPresets, TPUTestHarness}
import tpu.utils.MatrixLoader

/**
  * Utility functions for software-based matrix tiling with PO2 (Power-of-2) weights.
  * Extends standard tiling to handle PO2 weight encoding.
  */
object TilingUtilsPO2 {

  /**
    * Encode a power-of-2 weight value.
    * Weight format: [sign(1) | exponent(7)], bias = 64
    * Weight value = sign * 2^(exponent - bias)
    *
    * @param expOffset Power of 2 exponent offset (-64 to +63 for 8-bit)
    * @param negative  True for negative weight
    * @param bias      Exponent bias (default 64 for 8-bit)
    * @return Encoded 8-bit PO2 weight
    */
  def encodePO2Weight(expOffset: Int, negative: Boolean = false, bias: Int = 64): Int = {
    val signBit = if (negative) 1 else 0
    val exp = expOffset + bias
    require(exp >= 0 && exp < 128, s"Exponent out of range: $exp (offset=$expOffset, bias=$bias)")
    (signBit << 7) | exp
  }

  /**
    * Decode a PO2 weight back to its actual value (for small exponents only).
    * Used for software reference calculation.
    *
    * @param encoded Encoded PO2 weight
    * @param bias    Exponent bias
    * @return Tuple of (multiplier, shift) where result = activation * multiplier >> shift
    *         or (multiplier, -shift) where result = activation * multiplier << shift
    */
  def decodePO2Weight(encoded: Int, bias: Int = 64): (Int, Int) = {
    val sign = if ((encoded & 0x80) != 0) -1 else 1
    val exp = (encoded & 0x7F) - bias
    (sign, exp)
  }

  /**
    * Software PO2 multiplication: activation * 2^exp with sign handling.
    * Mimics hardware shift-based multiplication.
    */
  def po2Multiply(activation: Int, encodedWeight: Int, bias: Int = 64): Int = {
    val (sign, exp) = decodePO2Weight(encodedWeight, bias)
    val absResult = if (exp >= 0) {
      activation << exp
    } else {
      activation >> (-exp)
    }
    sign * absResult
  }

  /**
    * Extract a tile from a larger matrix (same as standard TilingUtils).
    */
  def extractTile(
    matrix: Array[Int],
    mRows: Int,
    mCols: Int,
    tileRow: Int,
    tileCol: Int,
    tileSize: Int = 4
  ): Array[Int] = {
    val tile = Array.fill(tileSize * tileSize)(0)
    val startRow = tileRow * tileSize
    val startCol = tileCol * tileSize

    for (r <- 0 until tileSize; c <- 0 until tileSize) {
      val srcRow = startRow + r
      val srcCol = startCol + c
      if (srcRow < mRows && srcCol < mCols) {
        tile(r * tileSize + c) = matrix(srcRow * mCols + srcCol)
      }
    }
    tile
  }

  /**
    * Pack a tile for Buffer A (systolic array format).
    * Each word contains values from the same column of A (transposed).
    */
  def packTileForA(tile: Array[Int], n: Int = 4): Array[Int] = {
    val packed = Array.fill(n * n)(0)
    for (col <- 0 until n) {
      for (row <- 0 until n) {
        packed(col * n + row) = tile(row * n + col)
      }
    }
    packed
  }

  /**
    * Pack a tile for Buffer B (row-major, same as source).
    */
  def packTileForB(tile: Array[Int], n: Int = 4): Array[Int] = {
    tile.clone()
  }

  /**
    * Software reference PO2 matrix multiplication.
    * Computes C = A × B where B contains PO2-encoded weights.
    *
    * @param a      Matrix A (activations) in row-major order
    * @param b      Matrix B (PO2-encoded weights) in row-major order
    * @param m      Rows of A and C
    * @param k      Columns of A / Rows of B
    * @param n      Columns of B and C
    * @param bias   PO2 exponent bias
    * @return Result matrix C in row-major order
    */
  def softwarePO2Matmul(a: Array[Int], b: Array[Int], m: Int, k: Int, n: Int, bias: Int = 64): Array[Int] = {
    val c = Array.fill(m * n)(0)
    for (i <- 0 until m) {
      for (j <- 0 until n) {
        var sum = 0
        for (kk <- 0 until k) {
          val activation = a(i * k + kk)
          val weight = b(kk * n + j)
          sum += po2Multiply(activation, weight, bias)
        }
        c(i * n + j) = sum
      }
    }
    c
  }

  /**
    * Accumulate partial tile results.
    */
  def accumulateTile(accum: Array[Int], partial: Array[Int]): Array[Int] = {
    accum.zip(partial).map { case (a, p) => a + p }
  }

  /**
    * Store a tile into a larger result matrix.
    */
  def storeTileToResult(
    result: Array[Int],
    tile: Array[Int],
    resultCols: Int,
    tileRow: Int,
    tileCol: Int,
    tileSize: Int = 4
  ): Unit = {
    val startRow = tileRow * tileSize
    val startCol = tileCol * tileSize

    for (r <- 0 until tileSize; c <- 0 until tileSize) {
      val dstIdx = (startRow + r) * resultCols + (startCol + c)
      if (dstIdx < result.length) {
        result(dstIdx) = tile(r * tileSize + c)
      }
    }
  }

  /**
    * Print a matrix for debugging.
    */
  def printMatrix(name: String, matrix: Array[Int], rows: Int, cols: Int): Unit = {
    println(s"$name (${rows}x${cols}):")
    for (r <- 0 until rows) {
      val row = (0 until cols).map(c => f"${matrix(r * cols + c)}%6d").mkString(" ")
      println(s"  $row")
    }
  }

  /**
    * Create a matrix of PO2-encoded weights from exponent offsets.
    *
    * @param expOffsets Array of exponent offsets (power of 2)
    * @param signs      Array of sign flags (true = negative)
    * @param bias       PO2 bias
    * @return Array of encoded PO2 weights
    */
  def createPO2WeightMatrix(expOffsets: Array[Int], signs: Array[Boolean], bias: Int = 64): Array[Int] = {
    expOffsets.zip(signs).map { case (exp, neg) => encodePO2Weight(exp, neg, bias) }
  }
}

/**
  * Integration test for software-based matrix tiling with PO2 configuration.
  * Tests larger matrix multiplications using the shift-based MAC units.
  */
class MatrixTilingPO2Test extends AnyFlatSpec with ChiselScalatestTester {

  behavior of "TPU Matrix Tiling with PO2"

  /**
    * Execute a single 4×4 tile multiplication on the PO2 TPU.
    */
  def executeSingleTile(
    dut: TPUTestHarness,
    aTile: Array[Int],
    bTile: Array[Int],
    k: Int = 4
  )(implicit config: TPUConfig): Array[Int] = {
    MatrixLoader.loadMatrixA(dut, aTile, rows = 4, cols = 4, packWidth = 4)
    MatrixLoader.loadMatrixB(dut, bTile, rows = 4, cols = 4, packWidth = 4)

    dut.io.testMode.poke(false.B)
    dut.io.start.poke(false.B)
    dut.io.m.poke(1.U)
    dut.io.k.poke(k.U)
    dut.io.n.poke(1.U)
    dut.clock.step(2)

    dut.io.start.poke(true.B)
    dut.clock.step(1)
    dut.io.start.poke(false.B)

    var cycleCount = 0
    while (!dut.io.done.peek().litToBoolean && cycleCount < 1000) {
      dut.clock.step(1)
      cycleCount += 1
    }

    require(dut.io.done.peek().litToBoolean, s"TPU did not complete tile in $cycleCount cycles")

    MatrixLoader.readMatrixC(dut, rows = 4, cols = 4, packWidth = 4)
  }

  /**
    * Perform tiled matrix multiplication for matrices larger than 4×4.
    */
  def tiledPO2Matmul(
    dut: TPUTestHarness,
    matA: Array[Int],
    aRows: Int,
    aCols: Int,
    matB: Array[Int],
    bRows: Int,
    bCols: Int,
    tileSize: Int = 4
  )(implicit config: TPUConfig): Array[Int] = {
    require(aCols == bRows, s"Matrix dimension mismatch: A cols ($aCols) != B rows ($bRows)")

    val mTiles = (aRows + tileSize - 1) / tileSize
    val kTiles = (aCols + tileSize - 1) / tileSize
    val nTiles = (bCols + tileSize - 1) / tileSize

    println(s"PO2 Tiled matmul: ${aRows}x${aCols} * ${bRows}x${bCols}")
    println(s"Tile configuration: mTiles=$mTiles, kTiles=$kTiles, nTiles=$nTiles")
    println(s"Total tile operations: ${mTiles * kTiles * nTiles}")

    val result = Array.fill(aRows * bCols)(0)
    var tileOps = 0

    for (i <- 0 until mTiles) {
      for (j <- 0 until nTiles) {
        var accumulator = Array.fill(tileSize * tileSize)(0)

        for (kt <- 0 until kTiles) {
          val aTile = TilingUtilsPO2.extractTile(matA, aRows, aCols, i, kt, tileSize)
          val bTile = TilingUtilsPO2.extractTile(matB, bRows, bCols, kt, j, tileSize)

          val aPacked = TilingUtilsPO2.packTileForA(aTile, tileSize)
          val bPacked = TilingUtilsPO2.packTileForB(bTile, tileSize)

          val partial = executeSingleTile(dut, aPacked, bPacked, k = tileSize)

          accumulator = TilingUtilsPO2.accumulateTile(accumulator, partial)
          tileOps += 1
        }

        TilingUtilsPO2.storeTileToResult(result, accumulator, bCols, i, j, tileSize)
      }
    }

    println(s"Completed $tileOps tile operations")
    result
  }

  it should "multiply 8x8 matrices with PO2 weight=1 (identity scaling)" in {
    val config = TPUConfigPresets.po2_8bit

    test(new TPUTestHarness(config)).withAnnotations(Seq(WriteVcdAnnotation)) { dut =>
      implicit val implicitConfig: TPUConfig = config

      // 8×8 activation matrix with values 1-8 pattern
      val matrixA = Array.tabulate(64)(i => (i % 8) + 1)

      // 8×8 PO2 weight matrix: all weights = 1 (exp offset = 0)
      val w1 = TilingUtilsPO2.encodePO2Weight(0)
      val matrixB = Array.fill(64)(w1)

      println("\n=== 8x8 PO2 Identity Scaling Test (weight=1) ===")
      println(s"PO2 weight encoding for 1: 0x${w1.toHexString}")

      val startTime = System.nanoTime()
      val result = tiledPO2Matmul(dut, matrixA, 8, 8, matrixB, 8, 8)
      val elapsed = (System.nanoTime() - startTime) / 1e6

      // Expected: A × I = A (when all weights are 1)
      // Each output C[i][j] = sum over k of A[i][k] * 1 = sum of row i
      val expected = TilingUtilsPO2.softwarePO2Matmul(matrixA, matrixB, 8, 8, 8, config.po2ExpBias)

      println(s"\nExecution time: ${elapsed}ms")
      TilingUtilsPO2.printMatrix("Result (first 4 rows)", result.take(32), 4, 8)
      TilingUtilsPO2.printMatrix("Expected (first 4 rows)", expected.take(32), 4, 8)

      var errorCount = 0
      for (i <- expected.indices) {
        if (result(i) != expected(i)) {
          errorCount += 1
          val row = i / 8
          val col = i % 8
          if (errorCount <= 10) {
            println(s"Mismatch at [$row][$col]: expected ${expected(i)}, got ${result(i)}")
          }
        }
      }

      println(s"Errors: $errorCount / ${expected.length}")
      assert(errorCount == 0, s"Found $errorCount mismatches in 8x8 PO2 identity test")
      println("Test passed: 8x8 PO2 identity scaling")
    }
  }

  it should "multiply 8x8 matrices with PO2 weight=2 (left shift)" in {
    val config = TPUConfigPresets.po2_8bit

    test(new TPUTestHarness(config)).withAnnotations(Seq(WriteVcdAnnotation)) { dut =>
      implicit val implicitConfig: TPUConfig = config

      // 8×8 activation matrix with small values (to avoid overflow)
      val matrixA = Array.tabulate(64)(i => (i % 4) + 1)

      // 8×8 PO2 weight matrix: all weights = 2 (exp offset = 1)
      val w2 = TilingUtilsPO2.encodePO2Weight(1)
      val matrixB = Array.fill(64)(w2)

      println("\n=== 8x8 PO2 Scale by 2 Test ===")
      println(s"PO2 weight encoding for 2: 0x${w2.toHexString}")

      val result = tiledPO2Matmul(dut, matrixA, 8, 8, matrixB, 8, 8)
      val expected = TilingUtilsPO2.softwarePO2Matmul(matrixA, matrixB, 8, 8, 8, config.po2ExpBias)

      TilingUtilsPO2.printMatrix("Result (first 4 rows)", result.take(32), 4, 8)
      TilingUtilsPO2.printMatrix("Expected (first 4 rows)", expected.take(32), 4, 8)

      var errorCount = 0
      for (i <- expected.indices) {
        if (result(i) != expected(i)) {
          errorCount += 1
          val row = i / 8
          val col = i % 8
          if (errorCount <= 10) {
            println(s"Mismatch at [$row][$col]: expected ${expected(i)}, got ${result(i)}")
          }
        }
      }

      println(s"Errors: $errorCount / ${expected.length}")
      assert(errorCount == 0, s"Found $errorCount mismatches in 8x8 PO2 scale-by-2 test")
      println("Test passed: 8x8 PO2 scale by 2")
    }
  }

  it should "multiply 8x8 matrices with mixed PO2 weights" in {
    val config = TPUConfigPresets.po2_8bit

    test(new TPUTestHarness(config)).withAnnotations(Seq(WriteVcdAnnotation)) { dut =>
      implicit val implicitConfig: TPUConfig = config

      // 8×8 activation matrix
      val matrixA = Array.tabulate(64)(i => {
        val row = i / 8
        val col = i % 8
        (row + col) % 4 + 1  // values 1-4
      })

      // 8×8 PO2 weight matrix with mixed powers: 1, 2, 4, 0.5
      val weights = Array(
        TilingUtilsPO2.encodePO2Weight(0),   // 1
        TilingUtilsPO2.encodePO2Weight(1),   // 2
        TilingUtilsPO2.encodePO2Weight(2),   // 4
        TilingUtilsPO2.encodePO2Weight(-1),  // 0.5
        TilingUtilsPO2.encodePO2Weight(0),   // 1
        TilingUtilsPO2.encodePO2Weight(1),   // 2
        TilingUtilsPO2.encodePO2Weight(2),   // 4
        TilingUtilsPO2.encodePO2Weight(-1)   // 0.5
      )
      val matrixB = Array.tabulate(64)(i => weights(i % 8))

      println("\n=== 8x8 PO2 Mixed Weights Test ===")
      println("Weight pattern per row: [1, 2, 4, 0.5, 1, 2, 4, 0.5]")

      val result = tiledPO2Matmul(dut, matrixA, 8, 8, matrixB, 8, 8)
      val expected = TilingUtilsPO2.softwarePO2Matmul(matrixA, matrixB, 8, 8, 8, config.po2ExpBias)

      TilingUtilsPO2.printMatrix("Result (first 4 rows)", result.take(32), 4, 8)
      TilingUtilsPO2.printMatrix("Expected (first 4 rows)", expected.take(32), 4, 8)

      var errorCount = 0
      for (i <- expected.indices) {
        if (result(i) != expected(i)) {
          errorCount += 1
          val row = i / 8
          val col = i % 8
          if (errorCount <= 10) {
            println(s"Mismatch at [$row][$col]: expected ${expected(i)}, got ${result(i)}")
          }
        }
      }

      println(s"Errors: $errorCount / ${expected.length}")
      assert(errorCount == 0, s"Found $errorCount mismatches in 8x8 PO2 mixed weights test")
      println("Test passed: 8x8 PO2 mixed weights")
    }
  }

  it should "multiply 8x8 matrices with negative PO2 weights" in {
    val config = TPUConfigPresets.po2_8bit

    test(new TPUTestHarness(config)).withAnnotations(Seq(WriteVcdAnnotation)) { dut =>
      implicit val implicitConfig: TPUConfig = config

      // 8×8 activation matrix
      val matrixA = Array.tabulate(64)(i => (i % 8) + 1)

      // 8×8 PO2 weight matrix with alternating positive/negative weights
      val matrixB = Array.tabulate(64)(i => {
        val isNegative = (i / 8 + i % 8) % 2 == 1
        TilingUtilsPO2.encodePO2Weight(0, negative = isNegative)  // ±1
      })

      println("\n=== 8x8 PO2 Alternating Sign Test ===")

      val result = tiledPO2Matmul(dut, matrixA, 8, 8, matrixB, 8, 8)
      val expected = TilingUtilsPO2.softwarePO2Matmul(matrixA, matrixB, 8, 8, 8, config.po2ExpBias)

      TilingUtilsPO2.printMatrix("Result (first 4 rows)", result.take(32), 4, 8)
      TilingUtilsPO2.printMatrix("Expected (first 4 rows)", expected.take(32), 4, 8)

      var errorCount = 0
      for (i <- expected.indices) {
        if (result(i) != expected(i)) {
          errorCount += 1
          val row = i / 8
          val col = i % 8
          if (errorCount <= 10) {
            println(s"Mismatch at [$row][$col]: expected ${expected(i)}, got ${result(i)}")
          }
        }
      }

      println(s"Errors: $errorCount / ${expected.length}")
      assert(errorCount == 0, s"Found $errorCount mismatches in 8x8 PO2 alternating sign test")
      println("Test passed: 8x8 PO2 alternating sign")
    }
  }

  it should "multiply 12x12 matrices with PO2 weights (27 tile ops)" in {
    val config = TPUConfigPresets.po2_8bit

    test(new TPUTestHarness(config)).withAnnotations(Seq(WriteVcdAnnotation)) { dut =>
      implicit val implicitConfig: TPUConfig = config

      // 12×12 activation matrix
      val matrixA = Array.tabulate(144)(i => {
        val row = i / 12
        val col = i % 12
        (row + col) % 3 + 1  // values 1-3
      })

      // 12×12 PO2 weight matrix with pattern of powers
      val matrixB = Array.tabulate(144)(i => {
        val row = i / 12
        val col = i % 12
        val exp = ((row + col) % 3) - 1  // -1, 0, 1 -> 0.5, 1, 2
        TilingUtilsPO2.encodePO2Weight(exp)
      })

      println("\n=== 12x12 PO2 Matrix Multiplication Test (27 tile ops) ===")

      val startTime = System.nanoTime()
      val result = tiledPO2Matmul(dut, matrixA, 12, 12, matrixB, 12, 12)
      val elapsed = (System.nanoTime() - startTime) / 1e6

      val expected = TilingUtilsPO2.softwarePO2Matmul(matrixA, matrixB, 12, 12, 12, config.po2ExpBias)

      println(s"\nExecution time: ${elapsed}ms")
      println("Result (first 4x4 corner):")
      for (r <- 0 until 4) {
        val row = (0 until 4).map(c => f"${result(r * 12 + c)}%6d").mkString(" ")
        println(s"  $row")
      }

      var errorCount = 0
      var maxError = 0
      for (i <- expected.indices) {
        val err = math.abs(result(i) - expected(i))
        maxError = math.max(maxError, err)
        if (err > 0) {
          errorCount += 1
        }
      }

      println(s"Errors: $errorCount / ${expected.length}, Max error: $maxError")
      assert(errorCount == 0, s"Found $errorCount mismatches in 12x12 PO2 test")
      println("Test passed: 12x12 PO2 matrix multiplication with 27 tile operations")
    }
  }

  it should "handle non-square matrices (6x8 * 8x4) with PO2 weights" in {
    val config = TPUConfigPresets.po2_8bit

    test(new TPUTestHarness(config)).withAnnotations(Seq(WriteVcdAnnotation)) { dut =>
      implicit val implicitConfig: TPUConfig = config

      val aRows = 6
      val aCols = 8
      val bRows = 8
      val bCols = 4

      // A is 6×8 activations
      val matrixA = Array.tabulate(aRows * aCols)(i => {
        val row = i / aCols
        val col = i % aCols
        (row + col) % 4 + 1
      })

      // B is 8×4 PO2 weights
      val matrixB = Array.tabulate(bRows * bCols)(i => {
        val col = i % bCols
        val exp = col - 1  // -1, 0, 1, 2 -> 0.5, 1, 2, 4
        TilingUtilsPO2.encodePO2Weight(exp)
      })

      println("\n=== Non-Square PO2 Matrix Multiplication Test (6x8 * 8x4) ===")
      TilingUtilsPO2.printMatrix("Matrix A (6x8)", matrixA, aRows, aCols)

      val result = tiledPO2Matmul(dut, matrixA, aRows, aCols, matrixB, bRows, bCols)
      val expected = TilingUtilsPO2.softwarePO2Matmul(matrixA, matrixB, aRows, aCols, bCols, config.po2ExpBias)

      TilingUtilsPO2.printMatrix("Result (6x4)", result, aRows, bCols)
      TilingUtilsPO2.printMatrix("Expected (6x4)", expected, aRows, bCols)

      var errorCount = 0
      for (i <- expected.indices) {
        if (result(i) != expected(i)) {
          errorCount += 1
          val row = i / bCols
          val col = i % bCols
          println(s"Mismatch at [$row][$col]: expected ${expected(i)}, got ${result(i)}")
        }
      }

      assert(errorCount == 0, s"Found $errorCount mismatches in non-square PO2 test")
      println("Test passed: Non-square PO2 matrix multiplication (6x8 * 8x4)")
    }
  }

  it should "verify PO2 encoding/decoding consistency" in {
    // Verify that our encoding/decoding helpers work correctly
    val testCases = Seq(
      (0, false, 1),     // 2^0 = 1
      (1, false, 2),     // 2^1 = 2
      (2, false, 4),     // 2^2 = 4
      (-1, false, 0),    // 2^-1 = 0.5 -> 0 in integer (truncation)
      (-2, false, 0),    // 2^-2 = 0.25 -> 0 in integer
      (0, true, -1),     // -2^0 = -1
      (1, true, -2),     // -2^1 = -2
      (3, false, 8)      // 2^3 = 8
    )

    println("\n=== PO2 Encoding/Decoding Verification ===")
    for ((exp, neg, expectedMultResult) <- testCases) {
      val encoded = TilingUtilsPO2.encodePO2Weight(exp, neg)
      val result = TilingUtilsPO2.po2Multiply(1, encoded)
      println(f"exp=$exp%3d, neg=$neg%5s -> encoded=0x${encoded}%02x, 1*weight=$result%4d (expected $expectedMultResult%4d)")
      assert(result == expectedMultResult, s"PO2 multiply mismatch for exp=$exp, neg=$neg")
    }
    println("PO2 encoding verification passed")
  }
}
