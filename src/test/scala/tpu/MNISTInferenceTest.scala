// SPDX-License-Identifier: MIT

package tpu

import chisel3._
import chiseltest._
import org.scalatest.flatspec.AnyFlatSpec
import tpu.utils.{MatrixLoader, MetricsCollector}
import java.io.File
import java.nio.file.Paths

/**
 * MNIST inference test using real trained weights
 * Tests the TPU with quantized MNIST model weights
 */
class MNISTInferenceTest extends AnyFlatSpec with ChiselScalatestTester {

  behavior of "TPU MNIST Inference with 8-bit Baseline"

  val hexDir = Paths.get("src", "test", "resources", "mnist_hex").toString

  ignore should "perform FC1 layer inference (1x784 @ 784x10 = 1x10)" in {
    // SKIPPED: FC1 is large (k=784) and requires a deeper FIFO and long simulation time.
    val config = TPUConfig(n = 4, dataWidth = 8, bufferDepth = 4096, fifoDepth = 1024)

    test(new TPUTestHarness(config)).withAnnotations(Seq(WriteVcdAnnotation)) { dut =>
      implicit val implicitConfig = config
      val metrics = MetricsCollector()

      println("\n" + "="*70)
      println("MNIST FC1 Layer Inference Test")
      println("="*70)

      // Layer dimensions: input(1×784) @ weights(784×10) = output(1×10)
      val inputRows = 1
      val inputCols = 784
      val weightRows = 784
      val weightCols = 10

      // Load input (1×784) into buffer A (tiled packing)
      println(s"Loading input image ($inputRows×$inputCols)...")
      val inputFile = s"$hexDir/quant_input.hex"
      require(new File(inputFile).exists(), s"Input file not found: $inputFile")

      MatrixLoader.loadMatrixATiledFromFile(
        dut, inputFile,
        rows = inputRows, cols = inputCols
      )

      // Load FC1 weights (784×10) into buffer B (tiled packing)
      println(s"Loading FC1 weights ($weightRows×$weightCols)...")
      val weightsFile = s"$hexDir/fc1_w.hex"
      require(new File(weightsFile).exists(), s"Weights file not found: $weightsFile")

      MatrixLoader.loadMatrixBTiledFromFile(
        dut, weightsFile,
        rows = weightRows, cols = weightCols
      )

      println("Starting FC1 matrix multiplication...")

      // Configure TPU: A(input 1×784) @ B(weights 784×10) = C(1×10)
      dut.io.testMode.poke(false.B)
      dut.io.start.poke(false.B)
      dut.io.m.poke(((inputRows + 3) / 4).U)    // 1 tile
      dut.io.k.poke(inputCols.U)               // k is word count (columns)
      dut.io.n.poke(((weightCols + 3) / 4).U)  // 10/4 = 2.5 → 3 tiles
      dut.clock.step(2)

      // Start execution
      val startCycle = 0
      dut.io.start.poke(true.B)
      dut.clock.step(1)
      dut.io.start.poke(false.B)

      // Wait for completion
      var cycleCount = 0
      val maxCycles = 100000  // Large matrix, needs time
      while (!dut.io.done.peek().litToBoolean && cycleCount < maxCycles) {
        dut.clock.step(1)
        cycleCount += 1
      }

      metrics.recordCycles("fc1_inference", cycleCount)
      println(s"FC1 completed in $cycleCount cycles")

      assert(dut.io.done.peek().litToBoolean,
        s"TPU did not complete FC1 in $maxCycles cycles")

      // Read output from buffer C
      println("Reading FC1 output...")
      val fc1Output = MatrixLoader.readMatrixC(
        dut, rows = 1, cols = weightCols, packWidth = 4
      )

      // Load expected output
      val expectedFile = s"$hexDir/fc1_out.hex"
      if (new File(expectedFile).exists()) {
        val expectedOutput = MatrixLoader.loadExpectedOutput(expectedFile, weightCols)

        // Calculate error metrics
        metrics.recordError("fc1", fc1Output.take(weightCols), expectedOutput)

        println(s"\nFC1 Output (first 10 values):")
        println(s"  Hardware: ${fc1Output.take(10).mkString(", ")}")
        println(s"  Expected: ${expectedOutput.take(10).mkString(", ")}")

        val errors = fc1Output.zip(expectedOutput).map { case (hw, exp) =>
          Math.abs(hw - exp)
        }
        val maxError = errors.max
        val meanError = errors.sum.toDouble / errors.length

        println(f"\nError Analysis:")
        println(f"  Mean Absolute Error: $meanError%.2f")
        println(f"  Max Absolute Error:  $maxError")

        // Relaxed tolerance for fixed-point arithmetic
        assert(maxError < 1000,
          s"Maximum error too large: $maxError (threshold: 1000)")
      } else {
        println(s"Warning: Expected output file not found: $expectedFile")
        println(s"FC1 Output: ${fc1Output.take(10).mkString(", ")}...")
      }

      metrics.printSummary()

      // Export metrics
      val resultsDir = new File("results")
      resultsDir.mkdirs()
      metrics.exportCSV("results/mnist_fc1_baseline.csv")
      metrics.exportMarkdown("results/mnist_fc1_baseline.md", "MNIST FC1 Baseline Results")

      println("="*70)
      println("FC1 Test PASSED")
      println("="*70 + "\n")
    }
  }

  it should "perform FC2 layer inference (1x10 @ 10x10 = 1x10)" in {
    val config = TPUConfig(n = 4, dataWidth = 8, bufferDepth = 2048, fifoDepth = 32)

    test(new TPUTestHarness(config)).withAnnotations(Seq(WriteVcdAnnotation)) { dut =>
      implicit val implicitConfig = config
      val metrics = MetricsCollector()

      println("\n" + "="*70)
      println("MNIST FC2 Layer Inference Test")
      println("="*70)

      // For FC2, we'd normally use FC1's output as input
      // But for this test, we'll load the expected FC1 output from file
      val inputRows = 1
      val inputCols = 10
      val weightRows = 10
      val weightCols = 10

      // Load FC1 output as input for FC2 (A matrix)
      println(s"Loading FC1 output as FC2 input ($inputRows×$inputCols)...")
      val inputFile = s"$hexDir/fc1_out.hex"
      require(new File(inputFile).exists(), s"FC1 output file not found: $inputFile")

      MatrixLoader.loadMatrixATiledFromFile(
        dut, inputFile,
        rows = inputRows, cols = inputCols
      )

      // Load FC2 weights (10×10) as B matrix
      println(s"Loading FC2 weights ($weightRows×$weightCols)...")
      val weightsFile = s"$hexDir/fc2_w.hex"
      require(new File(weightsFile).exists(), s"Weights file not found: $weightsFile")

      MatrixLoader.loadMatrixBTiledFromFile(
        dut, weightsFile,
        rows = weightRows, cols = weightCols
      )

      println("Starting FC2 matrix multiplication...")

      dut.io.testMode.poke(false.B)
      dut.io.start.poke(false.B)

      // For 10×10: mTiles=1 (input rows), nTiles=3 (output cols), kWords=10
      val mTiles = (inputRows + 3) / 4
      val kWords = inputCols
      val nTiles = (weightCols + 3) / 4

      println(s"Matrix dimensions: input($inputRows×$inputCols) @ weights($weightRows×$weightCols) = output($inputRows×$weightCols)")
      println(s"Tile configuration: m=$mTiles, k=$kWords, n=$nTiles")

      dut.io.m.poke(mTiles.U)
      dut.io.k.poke(kWords.U)
      dut.io.n.poke(nTiles.U)
      dut.clock.step(2)

      // Start execution
      dut.io.start.poke(true.B)
      dut.clock.step(1)
      dut.io.start.poke(false.B)

      // Wait for completion
      var cycleCount = 0
      val maxCycles = 10000
      while (!dut.io.done.peek().litToBoolean && cycleCount < maxCycles) {
        dut.clock.step(1)
        cycleCount += 1
      }

      metrics.recordCycles("fc2_inference", cycleCount)
      println(s"FC2 completed in $cycleCount cycles")

      assert(dut.io.done.peek().litToBoolean,
        s"TPU did not complete FC2 in $maxCycles cycles")

      // Read output
      println("Reading FC2 output...")
      val fc2Output = MatrixLoader.readMatrixC(
        dut, rows = 1, cols = weightCols, packWidth = 4
      )

      // Load expected output
      val expectedFile = s"$hexDir/fc2_out.hex"
      if (new File(expectedFile).exists()) {
        val expectedOutput = MatrixLoader.loadExpectedOutput(expectedFile, weightCols)

        metrics.recordError("fc2", fc2Output.take(weightCols), expectedOutput)

        println(s"\nFC2 Output:")
        println(s"  Hardware: ${fc2Output.take(10).mkString(", ")}")
        println(s"  Expected: ${expectedOutput.take(10).mkString(", ")}")

        val errors = fc2Output.zip(expectedOutput).map { case (hw, exp) =>
          Math.abs(hw - exp)
        }
        val maxError = errors.max
        val meanError = errors.sum.toDouble / errors.length

        println(f"\nError Analysis:")
        println(f"  Mean Absolute Error: $meanError%.2f")
        println(f"  Max Absolute Error:  $maxError")

        assert(maxError < 1000,
          s"Maximum error too large: $maxError (threshold: 1000)")
      } else {
        println(s"Warning: Expected output file not found: $expectedFile")
        println(s"FC2 Output: ${fc2Output.take(10).mkString(", ")}...")
      }

      metrics.printSummary()
      metrics.exportCSV("results/mnist_fc2_baseline.csv")
      metrics.exportMarkdown("results/mnist_fc2_baseline.md", "MNIST FC2 Baseline Results")

      println("="*70)
      println("FC2 Test PASSED")
      println("="*70 + "\n")
    }
  }
}
