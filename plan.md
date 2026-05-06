# TPU Power-of-2 Quantization with Verilator MNIST Testing

## Overview

Enhance the Chisel TPU with power-of-2 quantization (replacing multipliers with bit shifters) and establish Verilator-based MNIST testing infrastructure to compare baseline vs quantized architectures.

## Implementation Phases

### Phase 1: Verilator Infrastructure with Baseline TPU

**Goal:** Set up complete C++ testbench with MNIST inference capability for the current multiplier-based TPU.

**Key Components:**

1. **Directory Structure**
   ```
   verilator/
   ├── CMakeLists.txt                    # Build configuration
   ├── src/
   │   ├── main.cpp                      # Main testbench entry
   │   ├── tpu_testbench.{cpp,h}        # TPU Verilator wrapper
   │   ├── mnist_loader.{cpp,h}         # MNIST IDX format loader
   │   └── matrix_ops.{cpp,h}           # Golden model for verification
   ├── data/
   │   ├── mnist/                        # MNIST dataset (IDX files)
   │   └── weights/                      # Model weights (binary format)
   └── scripts/
       ├── download_mnist.sh             # Download MNIST from internet
       ├── train_model.py                # Train linear 784→10 model
       └── quantize_weights.py           # Power-of-2 weight quantization
   ```

2. **MNIST Model Architecture**
   - Simple linear model: 784 inputs → 10 outputs
   - Single matrix multiply: `Y = X @ W` where W is 784×10
   - Expected baseline accuracy: ~92%

3. **C++ Testbench (`tpu_testbench.cpp`)**
   - Instantiate `VTPUTop` from generated Verilog
   - Load matrices into global buffers A/B
   - Execute computation via start signal
   - Read results from buffer C
   - Track cycle count for throughput measurement

4. **Critical Challenge: Buffer Loading**

   **Problem:** `TPUTop` doesn't expose external write interface to GlobalBuffer

   **Solution:** Add debug mode to `TPUConfig` and `TPUTop`:
   ```scala
   case class TPUConfig(
     // existing params...
     debugMode: Boolean = false  // Expose buffer write ports for testing
   )
   ```

   In `TPUTop.scala`, conditionally add:
   ```scala
   val debugIO = if (config.debugMode) Some(IO(new Bundle {
     val bufA = new BufferDebugIO(config)
     val bufB = new BufferDebugIO(config)
   })) else None
   ```

5. **Build Integration**
   - Update `Makefile` with `verilator-build`, `verilator-test` targets
   - CMake finds Verilator, compiles C++ with generated Verilog
   - Separate Verilog generation: `make verilog` → `generated/TPUTop.v`

**Verification:**
- Small matrix test: 4×4 @ 4×4 against golden model
- MNIST inference on 10k test images
- Measure: accuracy (%), total cycles, avg cycles/image

**Critical Files:**
- Create: `verilator/CMakeLists.txt`, `verilator/src/*.{cpp,h}`
- Create: `verilator/scripts/train_model.py`
- Modify: `src/main/scala/tpu/TPUTop.scala` (add debug mode)
- Modify: `src/main/scala/tpu/TPUConfig.scala` (add debugMode param)
- Modify: `Makefile` (add Verilator targets)

---

### Phase 2: Quantized TPU Architecture

**Goal:** Implement power-of-2 quantization with bit shifters instead of hardware multipliers.

**Quantization Schemes (Parameterized):**

**4-bit FP130 (Power-of-2):**
- **Format:** `[sign_bit (1), exponent (3)]` - 4 bits total
- **Encoding:** `sign × 2^exp` where exp ∈ [0, 7]
- **Range:** 2^0 = 1 to 2^7 = 128 (positive), -1 to -128 (negative)
- **Reference:** BitNetMCU FP1.3.0 encoding (see `Reference/exportquant.py:124-126`)
- **Examples:**
  - `0000` = +2^0 = 1
  - `0011` = +2^3 = 8
  - `1010` = -2^2 = -4
  - `0111` = +2^7 = 128

**8-bit Standard:**
- **Format:** 8-bit two's complement signed integer
- **Range:** -128 to 127
- **Reference:** BitNetMCU 8bit quantization (see `Reference/exportquant.py:121-123`)

**Activation:** Unchanged 8-bit signed values for both modes

**Quantized MAC Unit Design:**

Modify `MACUnit.scala` to support both 4-bit FP130 and 8-bit quantization:

```scala
class MACUnit(config: TPUConfig) extends Module {
  // ... existing registers ...

  val product = if (config.quantizedMode) {
    // Quantized path: shifter-based multiplication
    val weightData = io.interconnect.leftIn

    if (config.weightWidth == 4) {
      // 4-bit FP130: [sign(1), exp(3)]
      val weightSign = weightData(3)
      val weightExp = weightData(2, 0).asUInt  // 3-bit unsigned exponent [0, 7]
      val activation = io.interconnect.upIn.asUInt

      // Shift: activation << exp (always left shift for FP130)
      val shifted = (activation << weightExp).asSInt

      // Apply sign
      Mux(weightSign, -shifted, shifted)

    } else if (config.weightWidth == 8) {
      // 8-bit power-of-2: [sign(1), exp(7)] for extended range
      // OR use standard 8-bit multiply with reduced multiplication
      // For true power-of-2: need log2 encoding
      val weightSign = weightData(7)
      val weightExp = weightData(6, 0).asUInt  // 7-bit exponent
      val activation = io.interconnect.upIn.asUInt

      // Shift: activation << exp
      val shifted = (activation << weightExp).asSInt
      Mux(weightSign, -shifted, shifted)
    } else {
      // Fallback: direct multiply (for testing)
      io.interconnect.upIn * io.interconnect.leftIn
    }
  } else {
    // Baseline path: hardware multiplier
    io.interconnect.upIn * io.interconnect.leftIn
  }

  accReg := accReg + product
}
```

**Note:** For 8-bit mode, we have two options:
1. **8-bit power-of-2 with extended exponent** (1 sign + 7-bit exp: 2^0 to 2^127)
2. **8-bit standard quantization** (use multiplier but with reduced bit width)

We'll implement both and make it configurable.

**Configuration Updates:**

Extend `TPUConfig.scala`:
```scala
case class TPUConfig(
  n: Int = 4,
  dataWidth: Int = 8,                   // Activation width (always 8-bit)
  accWidth: Int = 21,                    // Baseline accumulator
  quantizedMode: Boolean = false,        // Enable power-of-2 quantization
  weightWidth: Int = 4,                  // Weight encoding width: 4 or 8 bits
  quantAccWidth: Int = 32,               // Accumulator for quantized (larger range)
  useMultiplier: Boolean = false,        // For 8-bit: use multiplier instead of shifter
  // ... existing params
) {
  // Validate configuration
  require(weightWidth == 4 || weightWidth == 8, "weightWidth must be 4 or 8")
  require(!quantizedMode || !useMultiplier || weightWidth == 8,
    "Multiplier mode only valid with 8-bit weights")

  def effectiveAccWidth: Int = if (quantizedMode) quantAccWidth else accWidth
  def effectiveWeightWidth: Int = if (quantizedMode) weightWidth else dataWidth

  // Max exponent based on weight width
  def maxExponent: Int = if (weightWidth == 4) 7 else 127
}
```

**Verilog Generation:**

Update `Main.scala` to accept quantization parameters:
```scala
object Main extends App {
  // Parse arguments
  val quantized = args.contains("--quantized")
  val weightWidth = args.find(_.startsWith("--weight-width="))
                        .map(_.split("=")(1).toInt)
                        .getOrElse(4)  // Default: 4-bit FP130

  val config = TPUConfig(
    n = 4,
    dataWidth = 8,
    accWidth = 21,
    quantizedMode = quantized,
    quantAccWidth = if (weightWidth == 4) 24 else 32,
    weightWidth = weightWidth,
    useMultiplier = false,
    debugMode = true  // Enable for testbench
  )

  println(s"Generating Verilog for ${config.n}×${config.n} TPU...")
  println(s"  Mode: ${if (quantized) s"Quantized ($weightWidth-bit)" else "Baseline (multiplier)"}")
  println(s"  Weight encoding: ${config.effectiveWeightWidth} bits")
  println(s"  Accumulator: ${config.effectiveAccWidth} bits")

  val targetDir = if (quantized) {
    s"generated/quantized_${weightWidth}bit"
  } else {
    "generated/baseline"
  }

  // ... generate Verilog
}
```

Build commands:
- `sbt "runMain tpu.Main"` → baseline (multiplier)
- `sbt "runMain tpu.Main --quantized --weight-width=4"` → 4-bit FP130
- `sbt "runMain tpu.Main --quantized --weight-width=8"` → 8-bit power-of-2

**Unit Testing:**

Create `QuantizedMACUnitTest.scala`:
- Test power-of-2 multiplication: `2³ × 5 = 8 × 5 = 40`
- Test negative exponents: `2⁻² × 16 = 0.25 × 16 = 4`
- Test negative weights: `-2² × 3 = -4 × 3 = -12`
- Test accumulation over multiple cycles

**Critical Files:**
- Modify: `src/main/scala/tpu/core/MACUnit.scala` (add quantized computation)
- Modify: `src/main/scala/tpu/TPUConfig.scala` (add quantization params)
- Modify: `src/main/scala/tpu/Main.scala` (add mode selection)
- Create: `src/test/scala/tpu/core/QuantizedMACUnitTest.scala`

---

### Phase 3: MNIST Model Integration & Comparison

**Goal:** Train MNIST model, quantize weights, run inference on both architectures, compare results.

**Model Training (Follow BitNetMCU Workflow):**

**Option 1: Use BitNetMCU Training Pipeline Directly**

Leverage existing `Reference/training.py` and `Reference/exportquant.py`:

1. Create `trainingparameters.yaml` for TPU-specific config:
```yaml
# TPU MNIST Configuration
model: "FCMNIST"              # Fully connected model
runtag: "tpu"
QuantType: "FP130"            # or "8bit" for baseline
NormType: "RMS"
WScale: "PerTensor"
network_width1: 784
network_width2: 128           # Hidden layer (optional)
network_width3: 10            # Output layer
num_epochs: 30
batch_size: 64
learning_rate: 0.001
augmentation: false
quantscale: 0.25
```

2. Run training:
```bash
cd Reference
python training.py
```

3. Export quantized weights:
```bash
python exportquant.py
```

This generates quantized weights in the correct FP130 or 8bit format.

**Option 2: Create Simplified Training Script**

For minimal TPU testing, create `verilator/scripts/train_model.py` using BitNetMCU classes:

```python
import sys
sys.path.append('../Reference')
from BitNetMCU import BitLinear, Activation
import torch
import torch.nn as nn
from torchvision import datasets, transforms

class TPU_MNIST_Model(nn.Module):
    def __init__(self, QuantType='FP130'):
        super().__init__()
        self.fc = BitLinear(784, 10, QuantType=QuantType, WScale='PerTensor', NormType='RMS')
        self.activation = Activation('ReLU')

    def forward(self, x):
        x = x.view(-1, 784)
        return self.fc(x)

# Train with QAT, export using exportquant.py logic
```

**Weight Quantization (Based on BitNetMCU `exportquant.py`):**

Adapt the existing quantization logic from `Reference/exportquant.py`:

```python
def quantize_fp130(weights):
    """
    Quantize weights to 4-bit FP130 format: [sign(1), exp(3)]
    Based on Reference/exportquant.py:124-126

    Args:
        weights: numpy array of float weights
    Returns:
        encoded_weights: 4-bit encoded values
    """
    # FP130 encoding: sign * 2^exp, exp in [0, 7]
    encoded_weights = ((weights < 0).astype(np.uint8) << 3) | \
                      (np.floor(np.log2(np.abs(weights)))).astype(np.uint8)
    return encoded_weights

def quantize_8bit(weights):
    """
    Quantize weights to 8-bit two's complement
    Based on Reference/exportquant.py:121-123

    Args:
        weights: numpy array of float weights
    Returns:
        encoded_weights: 8-bit signed integers
    """
    encoded_weights = np.floor(weights).astype(np.int8)
    return encoded_weights

def export_weights_for_verilator(model, output_path, quant_type='FP130'):
    """
    Export quantized weights for Verilator testbench

    Args:
        model: Trained BitNetMCU model
        output_path: Path to save binary weights
        quant_type: 'FP130' or '8bit'
    """
    # Extract weights from model
    weights = model.fc.weight.detach().cpu().numpy()  # Shape: [10, 784]
    weights = weights.T  # Transpose to [784, 10] for TPU format

    # Apply quantization
    if quant_type == 'FP130':
        quantized = quantize_fp130(weights)
    elif quant_type == '8bit':
        quantized = quantize_8bit(weights)
    else:
        raise ValueError(f"Unknown quant_type: {quant_type}")

    # Save to binary file
    quantized.tofile(output_path)
    print(f"Exported {quant_type} weights: {quantized.shape} to {output_path}")
```

**Recommendation:** Directly use `exportquant.py` from Reference folder with minor modifications for Verilator format.

**Testbench Updates:**

Modify `main.cpp` to accept `--quantized` flag:
- Load appropriate Verilog (baseline or quantized)
- Load appropriate weights (8-bit int or 6-bit encoded)
- Run inference on 10k MNIST test images
- Report: accuracy, total cycles, avg cycles/image

**Metrics Collection:**

```cpp
struct BenchmarkResults {
    double accuracy;              // Classification accuracy (%)
    uint64_t total_cycles;        // Total simulation cycles
    double avg_cycles_per_img;    // Average cycles per inference
    size_t total_images;          // Number of test images
};
```

**Comparison Report Format:**

```
=== Chisel TPU MNIST Benchmark ===

Baseline (Multiplier):
  Accuracy:        92.34%
  Total Cycles:    8,123,456
  Avg Cycles/Img:  812

Quantized (Shifter):
  Accuracy:        89.67%
  Total Cycles:    8,125,102
  Avg Cycles/Img:  813

Delta:
  Accuracy:        -2.67%
  Cycles:          +1,646 (+0.02%)
  Hardware:        16 multipliers → 16 shifters
```

**Expected Results:**

| Configuration | Accuracy | Cycles (784×10) | Hardware Units |
|---------------|----------|-----------------|----------------|
| Baseline (8×8 multiply) | 90-93% | ~800 | 16× 8-bit multipliers |
| 4-bit FP130 (shifter) | 87-91% | ~800 | 16× 8-bit shifters (max << 7) |
| 8-bit Power-of-2 (shifter) | 89-92% | ~800 | 16× 8-bit shifters (max << 127) |

**Key Insights:**
- 4-bit FP130 offers best area/power savings with acceptable accuracy
- 8-bit power-of-2 trades precision for hardware simplicity
- Cycle count dominated by systolic timing, independent of computation type
- Reference: BitNetMCU achieves 98.9% accuracy with FP130 on 16×16 MNIST (see `Reference/readme.md`)

**Critical Files:**
- Create: `verilator/scripts/quantize_weights.py`
- Modify: `verilator/src/main.cpp` (add mode selection, load quantized weights)
- Modify: `verilator/src/matrix_ops.cpp` (add quantized golden model)

---

## Implementation Sequence

### Step-by-Step Execution

**Phase 1: Baseline Infrastructure (5-7 days)**
1. Create `verilator/` directory structure
2. Implement MNIST loader and test with real data
3. Implement golden model for matrix operations
4. Add debug mode to TPUConfig and TPUTop
5. Generate baseline Verilog with debug ports
6. Implement TPU testbench with buffer loading
7. Test small matrix multiplication (4×4 @ 4×4)
8. Train MNIST linear model, save weights
9. Run full MNIST inference, measure baseline metrics

**Phase 2: Quantized Architecture (3-5 days)**
10. Extend TPUConfig with quantization parameters
11. Modify MACUnit with shifter-based computation
12. Write ChiselTest unit tests for quantized MAC
13. Generate quantized Verilog
14. Verify unit tests pass

**Phase 3: Quantized Testing (2-3 days)**
15. Implement weight quantization script
16. Quantize trained model weights
17. Update testbench to load 6-bit weights
18. Verilate and build quantized testbench
19. Run MNIST inference on quantized TPU
20. Generate comparison report

---

## Critical Design Decisions

### 1. Power-of-2 Representation (Parameterized)
- **4-bit FP130:** 1 sign + 3-bit exponent, range 2^0 to 2^7 (1 to 128)
- **8-bit Extended:** 1 sign + 7-bit exponent, range 2^0 to 2^127 (configurable)
- **Reference:** BitNetMCU FP130 encoding from `Reference/BitNetMCU.py` and `Reference/exportquant.py`
- **Rationale:** Follow proven quantization scheme with QAT support

### 2. Accumulator Width
- **Baseline:** 21 bits (sufficient for 8-bit × 8-bit, N=4)
- **4-bit FP130:** 24 bits (worst case: 4 × (127 << 7) = 4 × 16,256 = 65,024)
- **8-bit Power-of-2:** 32 bits (worst case: 4 × (127 << 127) = extremely large, clamped)
- **Rationale:** Safety margin for large shifted values, parameterized by weightWidth

### 3. Mode Selection
- **Choice:** Single codebase with `quantizedMode` parameter
- **Alternative rejected:** Separate modules (harder to maintain)
- **Rationale:** Easy switching, fair comparison

### 4. Debug Interface
- **Choice:** Conditional debug ports in TPUTop
- **Alternative rejected:** DPI memory forcing (tool-specific)
- **Rationale:** Clean, portable solution for buffer loading

---

## Key Files Summary

**Files to Create:**
- `verilator/CMakeLists.txt` - Build system
- `verilator/src/main.cpp` - Testbench entry point with mode selection
- `verilator/src/tpu_testbench.{cpp,h}` - TPU wrapper
- `verilator/src/mnist_loader.{cpp,h}` - MNIST data loading
- `verilator/src/matrix_ops.{cpp,h}` - Golden model (baseline + FP130)
- `verilator/scripts/train_mnist_tpu.py` - Wrapper for BitNetMCU training
- `verilator/scripts/export_weights_verilator.py` - Export weights for Verilator (adapt from exportquant.py)
- `verilator/scripts/download_mnist.sh` - Download dataset
- `verilator/trainingparameters_tpu.yaml` - TPU-specific training config
- `src/test/scala/tpu/core/QuantizedMACUnitTest.scala` - Unit tests for both 4-bit and 8-bit

**Files to Modify:**
- `src/main/scala/tpu/core/MACUnit.scala` - Add parameterized shifter computation
- `src/main/scala/tpu/TPUConfig.scala` - Add weightWidth and quantization params
- `src/main/scala/tpu/TPUTop.scala` - Add debug mode
- `src/main/scala/tpu/Main.scala` - Add weight-width parameter parsing
- `Makefile` - Add Verilator targets with mode selection

**Files to Reference (Read-Only):**
- `Reference/BitNetMCU.py` - Quantization classes (BitLinear, BitQuant)
- `Reference/training.py` - Training pipeline
- `Reference/exportquant.py` - Weight export logic
- `Reference/models.py` - Model architectures

---

## Verification Strategy

### Unit Level (ChiselTest)
- MACUnit with known power-of-2 values
- Edge cases: zero, negative exponents, sign handling
- Accumulation over multiple cycles

### Integration Level (Verilator)
- Small matrices (4×4 @ 4×4) vs golden model
- Cycle count validation
- Buffer read/write correctness

### System Level (MNIST)
- 10k test image inference
- Accuracy comparison: baseline vs quantized
- Throughput measurement: cycles per image
- Regression: Ensure baseline matches expectations (~92%)

---

## Success Criteria

✓ Baseline TPU achieves 90-93% MNIST accuracy
✓ Quantized TPU achieves 87-91% MNIST accuracy (within 4% of baseline)
✓ Cycle count nearly identical (within 5%)
✓ Verilog successfully synthesizes for both modes
✓ All ChiselTest unit tests pass
✓ Comparison report clearly shows trade-offs

---

## Notes

- This implementation focuses on functional correctness and accuracy comparison
- Area/power benefits require synthesis (Yosys or commercial tools) - out of scope for this plan
- Systolic timing unchanged: shifter latency ≈ multiplier latency in this design
- MNIST linear model chosen for simplicity; convolutional models need im2col transformation (future work)
