##################################################
# Verilator Testbench Makefile for TPU Simulation
# Supports multiple TPU architectures:
#   - Standard 8-bit (with hardware multipliers)
#   - FC 4-bit (sym weights, multipliers)
#   - PO2 8-bit (shift-based, no multipliers)
#   - PO2 4-bit (shift-based, no multipliers)
##################################################

# Default architecture: fc_4bit
# Override with: make ARCH=standard, make ARCH=po2_8bit, make ARCH=po2_4bit
ARCH ?= fc_4bit

# Input size for MNIST fixtures (16 or 28)
INPUT_SIZE ?= 16

# Model set selection: trained or original
MODEL_SET ?= trained
MODEL_DIR := models/$(MODEL_SET)

ifeq ($(MODEL_SET),trained)
    FC4_MODEL_BASE = mnist_fc
    FC8_MODEL_BASE = mnist_fc_8bit
else
    FC4_MODEL_BASE = BitNetMCU_model_fc
    FC8_MODEL_BASE = BitNetMCU_model_fc_8bit
endif

# Verilator configuration
VERILATOR = verilator
VERILATOR_FLAGS = -Wall -Wno-fatal --cc --exe --build
VERILATOR_FLAGS += --trace  # Enable waveform tracing
VERILATOR_FLAGS += -O3      # Optimize for speed
VERILATOR_FLAGS += -LDFLAGS "-lm"

# Architecture-specific settings
ifeq ($(ARCH),standard)
    VERILOG_DIR = ../generated_testharness
    VERILOG_CFG = standard8bit
    ARCH_FLAGS = -DARCH_STANDARD
    TARGET_NAME = tpu_standard
    MODEL_FILE = $(FC8_MODEL_HEADER)
    ARCH_DESC = Baseline FC 8-bit (with multipliers)
else ifeq ($(ARCH),fc_4bit)
    VERILOG_DIR = ../generated_testharness
    VERILOG_CFG = standard8bit
    ARCH_FLAGS = -DARCH_FC_4BIT
    TARGET_NAME = tpu_fc_4bit
    MODEL_FILE = $(FC4_MODEL_HEADER)
    ARCH_DESC = FC 4-bit (sym weights, multipliers)
else ifeq ($(ARCH),po2_8bit)
    VERILOG_DIR = ../generated_testharness_po2_8bit
    VERILOG_CFG = po2_8bit
    ARCH_FLAGS = -DARCH_PO2 -DARCH_PO2_8BIT
    TARGET_NAME = tpu_po2_8bit
    MODEL_FILE = ../mnist_models/BitNetMCU_model_po2_8bit.h
    ARCH_DESC = PO2 8-bit (shift-based, no multipliers)
else ifeq ($(ARCH),po2_4bit)
    VERILOG_DIR = ../generated_testharness_po2_4bit
    VERILOG_CFG = po2_4bit
    ARCH_FLAGS = -DARCH_PO2 -DARCH_PO2_4BIT
    TARGET_NAME = tpu_po2_4bit
    MODEL_FILE = ../mnist_models/BitNetMCU_model_po2_4bit.h
    ARCH_DESC = PO2 4-bit (shift-based, no multipliers)
else
    $(error Unknown architecture: $(ARCH). Use: standard, fc_4bit, po2_8bit, or po2_4bit)
endif

# Paths
VERILOG_SRC = $(VERILOG_DIR)/TPUTestHarnessGen.v
CPP_SRC = tpu_sim.cpp

# MNIST data files
ifeq ($(INPUT_SIZE),16)
    MNIST_DATA = mnist_test_data_full.h
    FC4_MODEL_HEADER = $(MODEL_DIR)/$(FC4_MODEL_BASE).h
    FC8_MODEL_HEADER = $(MODEL_DIR)/$(FC8_MODEL_BASE).h
else
    MNIST_DATA = mnist_test_data_full_$(INPUT_SIZE)x$(INPUT_SIZE).h
    FC4_MODEL_HEADER = $(MODEL_DIR)/$(FC4_MODEL_BASE)_$(INPUT_SIZE)x$(INPUT_SIZE).h
    FC8_MODEL_HEADER = $(MODEL_DIR)/$(FC8_MODEL_BASE)_$(INPUT_SIZE)x$(INPUT_SIZE).h
endif

# Output
OBJ_DIR = obj_dir_$(ARCH)
TARGET = $(OBJ_DIR)/VTPUTestHarnessGen

# Check if full MNIST data exists
HAVE_MNIST_DATA := $(shell test -f $(MNIST_DATA) && echo yes || echo no)

# Build CFLAGS
CFLAGS = -std=c++14 -O3 -I.. -I. -Wno-narrowing $(ARCH_FLAGS)
CFLAGS += -DMNIST_DATA_HEADER=$(MNIST_DATA)
CFLAGS += -DFC4_MODEL_HEADER=$(FC4_MODEL_HEADER)
CFLAGS += -DFC8_MODEL_HEADER=$(FC8_MODEL_HEADER)
ifeq ($(HAVE_MNIST_DATA),yes)
    CFLAGS += -DUSE_FULL_MNIST_DATA
endif

# Default target - build with whatever data is available
all: check-verilog $(TARGET)
	@echo "=========================================="
	@echo "Build complete!"
	@echo "Architecture: $(ARCH_DESC)"
	@echo "=========================================="
ifeq ($(HAVE_MNIST_DATA),yes)
	@echo "Using full MNIST dataset (10,000 samples)"
else
	@echo "Using 10-sample dataset from Reference/"
	@echo ""
	@echo "To use full MNIST dataset:"
	@echo "  1. Install PyTorch: pip3 install torch torchvision"
	@echo "  2. Generate data:   make mnist_data"
	@echo "  3. Rebuild:         make clean && make"
endif
	@echo ""
	@echo "Run with: ./$(TARGET) [options]"
	@echo "Try:      ./$(TARGET) --help"
	@echo "=========================================="

# Check if Verilog was generated for this architecture
check-verilog:
	@if [ ! -f $(VERILOG_SRC) ]; then \
		echo "Error: Verilog not found at $(VERILOG_SRC)"; \
		echo "Generate it first with:"; \
		echo "  cd .. && sbt \"runMain tpu.MainTestHarness $(VERILOG_CFG)\""; \
		exit 1; \
	fi

# Build with Verilator
$(TARGET): $(VERILOG_SRC) $(CPP_SRC)
	@mkdir -p $(OBJ_DIR)
	$(VERILATOR) $(VERILATOR_FLAGS) -CFLAGS "$(CFLAGS)" \
		-Mdir $(OBJ_DIR) $(VERILOG_SRC) $(CPP_SRC)

# Generate MNIST test data (requires PyTorch)
mnist_data: $(MNIST_DATA)

$(MNIST_DATA): generate_mnist_data.py
	@echo "Generating full MNIST test dataset..."
	@echo "This will download MNIST data (~12MB) and generate a ~3-4MB header file"
	python3 generate_mnist_data.py --input-size $(INPUT_SIZE) --output $(MNIST_DATA)
	@echo ""
	@echo "Done! Now run 'make clean && make' to rebuild with full dataset"

# Build all architectures
all-arch: all-standard all-fc-4bit all-po2-8bit all-po2-4bit

all-standard:
	$(MAKE) ARCH=standard

all-fc-4bit:
	$(MAKE) ARCH=fc_4bit

all-po2-8bit:
	$(MAKE) ARCH=po2_8bit

all-po2-4bit:
	$(MAKE) ARCH=po2_4bit

# Generate all Verilog (run from parent directory)
gen-all-verilog:
	cd .. && sbt "runMain tpu.MainTestHarness standard8bit"
	cd .. && sbt "runMain tpu.MainTestHarness po2_8bit"
	cd .. && sbt "runMain tpu.MainTestHarness po2_4bit"

# Run simulation with default settings (10 samples)
run: $(TARGET)
	./$(TARGET) -n 10 --verbose

# Quick test with all available samples
test: $(TARGET)
	./$(TARGET) --all --verbose

# Medium test with 100 random samples
test-100: $(TARGET)
	./$(TARGET) -n 100

# Large test with 1000 random samples (good for performance benchmarking)
test-1000: $(TARGET)
	./$(TARGET) -n 1000

# Run with waveform generation
run-trace: $(TARGET)
	./$(TARGET) -n 1 --verbose +trace

# Clean build artifacts for current architecture
clean:
	rm -rf $(OBJ_DIR)/
	rm -f *.vcd

# Clean all architectures
clean-all:
	rm -rf obj_dir_standard/ obj_dir_fc_4bit/ obj_dir_po2_8bit/ obj_dir_po2_4bit/
	rm -f *.vcd

# Deep clean including generated MNIST data
distclean: clean-all
	rm -f $(MNIST_DATA)
	rm -rf data/  # PyTorch MNIST download directory

# Show help
help:
	@echo "TPU Verilator Testbench Makefile"
	@echo ""
	@echo "Supported Architectures:"
	@echo "  standard   - Baseline FC 8-bit TPU with hardware multipliers"
	@echo "  fc_4bit    - FC 4-bit TPU with symmetric weights (multipliers)"
	@echo "  po2_8bit   - PO2 8-bit TPU with shift-based MAC (no multipliers)"
	@echo "  po2_4bit   - PO2 4-bit TPU with shift-based MAC (no multipliers)"
	@echo ""
	@echo "Model/Data Selection:"
	@echo "  INPUT_SIZE=16|28    - Select MNIST input size (default: 16)"
	@echo "  MODEL_SET=trained|original - Select model directory (default: trained)"
	@echo ""
	@echo "Build Targets:"
	@echo "  make                      - Build default (fc_4bit) architecture"
	@echo "  make ARCH=standard        - Build standard 8-bit TPU"
	@echo "  make ARCH=fc_4bit          - Build FC 4-bit TPU"
	@echo "  make ARCH=po2_8bit        - Build PO2 8-bit TPU"
	@echo "  make ARCH=po2_4bit        - Build PO2 4-bit TPU"
	@echo "  make all-arch             - Build all architectures"
	@echo "  make gen-all-verilog      - Generate Verilog for all architectures"
	@echo ""
	@echo "Run Targets:"
	@echo "  make run                  - Run quick test (10 samples, verbose)"
	@echo "  make test                 - Test all available samples"
	@echo "  make test-100             - Test 100 random samples"
	@echo "  make test-1000            - Test 1000 samples (performance benchmark)"
	@echo "  make run-trace            - Run with waveform tracing (1 sample)"
	@echo ""
	@echo "Clean Targets:"
	@echo "  make clean                - Remove build artifacts for current arch"
	@echo "  make clean-all            - Remove build artifacts for all archs"
	@echo "  make distclean            - Remove everything including MNIST data"
	@echo ""
	@echo "Data Generation:"
	@echo "  make mnist_data           - Generate full MNIST dataset (requires PyTorch)"
	@echo ""
	@echo "Testbench options:"
	@echo "  ./$(TARGET) --help"

.PHONY: all check-verilog run test test-100 test-1000 run-trace clean clean-all distclean mnist_data help
.PHONY: all-arch all-standard all-po2-8bit all-po2-4bit gen-all-verilog
