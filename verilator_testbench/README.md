# TPU Verilator Testbench

This directory contains a Verilator-based simulation testbench for MNIST digit classification on the Chisel TPU. It supports multiple architectures, including the 4-bit FC model used for accuracy testing.

## Supported Architectures

| Architecture | Description | Quantization | MAC Operation | Hardware |
|-------------|-------------|--------------|---------------|----------|
| `fc_4bit` | FC model with 4-bit symmetric weights | 4-bit weights, 8-bit activations | `a * b` | Multipliers |
| `standard` | Standard TPU | 8-bit fixed-point | `a * b` | Multipliers |
| `po2_8bit` | Power-of-2 TPU | 8-bit PO2 | `a << (exp - 64)` | Shifters only |
| `po2_4bit` | Power-of-2 TPU | 4-bit PO2 | `a << (exp - 4)` | Shifters only |

Default build is `fc_4bit`. Override with `make ARCH=standard`, `make ARCH=po2_8bit`, or `make ARCH=po2_4bit`.

## Quick Start

### 1) Generate Verilog

```bash
# From project root directory
# Standard (also used by fc_4bit)
sbt "runMain tpu.MainTestHarness standard8bit"

# PO2 8-bit
sbt "runMain tpu.MainTestHarness po2_8bit"

# PO2 4-bit
sbt "runMain tpu.MainTestHarness po2_4bit"

# Or generate all from this folder
cd verilator_testbench && make gen-all-verilog
```

### 2) Build the Testbench

```bash
cd verilator_testbench

# Build default (fc_4bit)
make

# Build specific architecture
make ARCH=standard
make ARCH=fc_4bit
make ARCH=po2_8bit
make ARCH=po2_4bit

# Build all architectures
make all-arch
```

### 3) Run Tests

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

```bash
./obj_dir_<arch>/VTPUTestHarnessGen [OPTIONS]

Options:
  -n, --samples N    Test N random samples (default: 100)
  --all              Test all available samples
  --seed S           Set random seed for reproducibility (default: 42)
  -v, --verbose      Print detailed per-sample results
  -h, --help         Show help message
```

## Model Files

| Architecture | Model File | Status |
|-------------|------------|--------|
| fc_4bit | `BitNetMCU_model_fc.h` | Included (trained model) |
| standard | `../mnist_models/BitNetMCU_model_8bit.h` | Expected |
| po2_8bit | `../mnist_models/BitNetMCU_model_po2_8bit.h` | Placeholder |
| po2_4bit | `../mnist_models/BitNetMCU_model_po2_4bit.h` | Placeholder |

**Note:** The PO2 model files are placeholders. To get good PO2 accuracy, train models with PO2 quantization constraints and export them in the PO2 format.

## Model Architecture

**FC 4-bit model (`BitNetMCU_model_fc.h`):**
- L1: 256 inputs -> 64 outputs
- L2: 64 inputs -> 64 outputs
- L3: 64 inputs -> 64 outputs
- L4: 64 inputs -> 10 outputs (classification)

**Standard 8-bit model (`BitNetMCU_model_8bit.h`):**
- L3: 256 inputs -> 784 outputs
- L5: 784 inputs -> 128 outputs
- L7: 128 inputs -> 16 outputs
- L9: 16 inputs -> 10 outputs (classification)

All layers use ReLU + normalization to 8-bit values in software.

## Weight Format Details

### Standard 8-bit
- Weights are 8-bit signed integers (-128 to 127)
- 4 weights packed per 32-bit word (big-endian)
- MAC: `accumulator += activation * weight`

### FC 4-bit (symmetric)
- 4-bit weights are packed as nibbles, 8 weights per 32-bit word (big-endian)
- Decode: sign bit + 3-bit magnitude, value = sign * (1 + 2 * magnitude)
- Weights are decoded to 8-bit before MAC

### PO2 8-bit
- Weight format: `[sign(1) | exponent(7)]`
- Value = sign * 2^(exponent - 64)
- 4 weights packed per 32-bit word
- MAC: `accumulator += activation << (exponent - 64)` with sign

### PO2 4-bit
- Weight format: `[sign(1) | exponent(3)]`
- Value = sign * 2^(exponent - 4)
- 8 weights packed per 32-bit word
- MAC: `accumulator += activation << (exponent - 4)` with sign

## MNIST Test Data

By default, the testbench uses a 10-sample dataset. For the full 10,000-sample MNIST test set:

```bash
pip3 install torch torchvision
make mnist_data
make clean && make
```

The dataset is resized to 16x16 and quantized to 8-bit signed values.

## Performance Results (FC 4-bit)

Example results from a full 10,000-sample run:

```
Correct predictions: 9766 / 10000
Accuracy: 97.66%

Per-Class Accuracy:
Class | Total | Correct | Accuracy
------+-------+---------+---------
  0   |   980 |    968  |  98.78%
  1   |  1135 |   1130  |  99.56%
  2   |  1032 |   1004  |  97.29%
  3   |  1010 |    995  |  98.51%
  4   |   982 |    971  |  98.88%
  5   |   892 |    879  |  98.54%
  6   |   958 |    930  |  97.08%
  7   |  1028 |   1012  |  98.44%
  8   |   974 |    916  |  94.05%
  9   |  1009 |    961  |  95.24%

Performance Metrics:
  Total inferences: 10000
  Total cycles: 1584000000
  Avg cycles/inference: 158400
  Min cycles: 158400
  Max cycles: 158400
  Simulation time: 147.86 seconds
  Throughput: 67.6 inferences/sec
```

## Determinism and Validation Notes

Full-dataset results are deterministic because the weights, inputs, and hardware path are fixed. If you run `--all`, you should see the same accuracy every time. To sanity-check that the full dataset is actually being used:

```bash
./obj_dir_fc_4bit/VTPUTestHarnessGen -n 100 --seed 1
./obj_dir_fc_4bit/VTPUTestHarnessGen -n 100 --seed 2
```

Different seeds should give slightly different accuracies on subsets. You can also verify the banner reports "Dataset size: 10000 samples" when built with `USE_FULL_MNIST_DATA`.

## Makefile Targets

| Target | Description |
|--------|-------------|
| `make` | Build default (fc_4bit) architecture |
| `make ARCH=<arch>` | Build specific architecture |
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

## Editor Setup (clangd)

Generate `compile_flags.txt` with the local Verilator path:

```bash
./gen_compile_flags.sh
```

To target a different architecture in clangd, set `ARCH`:

```bash
ARCH=po2_8bit ./gen_compile_flags.sh
```

This reads `VERILATOR_ROOT` (or parses `verilator -V`) and avoids hardcoded macOS/Linux paths.

## Troubleshooting

### Verilog Not Found

```
Error: Verilog not found at ../generated_testharness/TPUTestHarnessGen.v
```

Generate Verilog first:

```bash
cd .. && sbt "runMain tpu.MainTestHarness standard8bit"
```

### Verilator Not Found

```bash
# Ubuntu/Debian
sudo apt-get install verilator

# macOS
brew install verilator
```

### Low Accuracy with PO2 Models

The PO2 model files are placeholders. For accurate results:
1. Train a model with PO2 quantization constraints.
2. Export weights in the packed PO2 format.
3. Replace the placeholder model file.

## References

- BitNetMCU: https://github.com/cpldcpu/BitNetMCU
- Chisel HDL: https://www.chisel-lang.org/
- Verilator: https://www.veripool.org/verilator/

## License

SPDX-License-Identifier: MIT
