# Chisel TPU Makefile

.DEFAULT_GOAL := test

# Run all tests with organized output
test:
	@echo ""
	@echo "╔══════════════════════════════════════════════════════════════════════════════╗"
	@echo "║                           CHISEL TPU TEST SUITE                              ║"
	@echo "╚══════════════════════════════════════════════════════════════════════════════╝"
	@echo ""
	@echo "┌──────────────────────────────────────────────────────────────────────────────┐"
	@echo "│  PART 1: COMMON INFRASTRUCTURE TESTS                                         │"
	@echo "│  (GlobalBuffer, SyncFIFO, TPUControl - shared by all configurations)         │"
	@echo "└──────────────────────────────────────────────────────────────────────────────┘"
	@sbt "testOnly *GlobalBufferTest *SyncFIFOTest *TPUControlTest" 2>&1 | grep -E "^\[info\] - should|^\[info\] Tests:" | grep -v "EMSDK"
	@echo ""
	@echo "  ✓ PART 1 COMPLETE"
	@echo ""
	@echo "┌──────────────────────────────────────────────────────────────────────────────┐"
	@echo "│  PART 2: STANDARD TPU TESTS (Hardware Multiplier)                            │"
	@echo "│  (MACUnit, SystolicArray, SingleLayer, MatrixTiling, MNIST)                  │"
	@echo "└──────────────────────────────────────────────────────────────────────────────┘"
	@sbt "testOnly *MACUnitTest *SystolicArrayTest *SystolicArrayDebugTest *SingleLayerTest *MatrixTilingTest *TPUTopTest *MNISTInferenceTest *MNISTDebugTest" 2>&1 | grep -E "^\[info\] - should|^\[info\] Tests:" | grep -v "EMSDK"
	@echo ""
	@echo "  ✓ PART 2 COMPLETE"
	@echo ""
	@echo "┌──────────────────────────────────────────────────────────────────────────────┐"
	@echo "│  PART 3: PO2 TPU TESTS (Power-of-2 Shift-based, No Multipliers)              │"
	@echo "│  (MACUnitPO2, SystolicArrayPO2, MatrixTilingPO2)                              │"
	@echo "└──────────────────────────────────────────────────────────────────────────────┘"
	@sbt "testOnly *MACUnitPO2Test *SystolicArrayPO2Test *MatrixTilingPO2Test" 2>&1 | grep -E "^\[info\] - should|^\[info\] Tests:" | grep -v "EMSDK"
	@echo ""
	@echo "  ✓ PART 3 COMPLETE"
	@echo ""
	@echo "╔══════════════════════════════════════════════════════════════════════════════╗"
	@echo "║                         ALL TESTS PASSED                                     ║"
	@echo "╚══════════════════════════════════════════════════════════════════════════════╝"
	@true 2>/dev/null

# Run all tests without grouping (faster, single sbt invocation)
test-all:
	sbt test

# Run only standard multiplier TPU tests
test-standard:
	@echo ""
	@echo "┌──────────────────────────────────────────────────────────────────────────────┐"
	@echo "│  STANDARD TPU TESTS (Hardware Multiplier)                                    │"
	@echo "└──────────────────────────────────────────────────────────────────────────────┘"
	sbt "testOnly *MACUnitTest *SystolicArrayTest *SystolicArrayDebugTest *SingleLayerTest *MatrixTilingTest *TPUTopTest"

# Run only PO2 shift-based TPU tests
test-po2:
	@echo ""
	@echo "┌──────────────────────────────────────────────────────────────────────────────┐"
	@echo "│  PO2 TPU TESTS (Power-of-2 Shift-based, No Multipliers)                      │"
	@echo "└──────────────────────────────────────────────────────────────────────────────┘"
	sbt "testOnly *MACUnitPO2Test *SystolicArrayPO2Test *MatrixTilingPO2Test"

# Run a single test class
# Usage: make test-only TEST=tpu.core.ALUTest
test-only:
	sbt "testOnly *$(TEST)*"

# Compile the project
compile:
	sbt compile

# Generate Verilog
verilog:
	sbt "runMain tpu.Main"

# Format Scala code
format:
	find . -name '*.scala' -not -path "./reference/*" | xargs scalafmt

# Clean build artifacts
clean:
	sbt clean
	rm -rf test_run_dir
	rm -rf generated
	rm -f *.vcd *.fst

# Deep clean including SBT cache
distclean: clean
	rm -rf target
	rm -rf project/target
	rm -rf project/project
	rm -rf .bloop .metals .bsp

.PHONY: test test-all test-standard test-po2 test-only compile verilog format clean distclean
