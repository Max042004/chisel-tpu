# Repository Guidelines

## Project Structure & Module Organization
- `src/main/scala/tpu/` holds the Chisel TPU design, with core blocks under `src/main/scala/tpu/core/`.
- `src/test/scala/tpu/` contains ChiselTest-based unit and integration tests.
- `src/main/resources/` provides small matrix fixtures used by tests.
- `mnist_dataset/` and `mnist_models/` hold MNIST data and reference models for inference tests.
- `generated/`, `generated_testharness/`, `target/`, and `test_run_dir/` are build/test outputs; treat them as generated artifacts.
- `verilator_testbench/` is a C++/Verilator harness for simulation workflows.

## Build, Test, and Development Commands
Use the Makefile for common tasks:
- `make test` runs the full Scala/Chisel test suite via SBT.
- `make test-only TEST=tpu.core.SystolicArrayTest` runs a single test class.
- `make compile` compiles the Chisel/Scala sources.
- `make verilog` runs `tpu.Main` to emit Verilog into `generated/`.
- `make format` formats Scala sources (excluding `reference/`).
- `make clean` or `make distclean` removes build artifacts.

Direct SBT equivalents: `sbt compile`, `sbt test`, `sbt "testOnly *ClassName*"`.

## Coding Style & Naming Conventions
- Scala uses `scalafmt` with 120-column lines (`.scalafmt.conf`). Run `make format` before submitting.
- C/C++ (e.g., `verilator_testbench/`) uses Chromium style via `.clang-format` (4-space indent, no tabs).
- Prefer descriptive module names under `tpu/` and test files ending in `*Test.scala` (e.g., `TPUTopTest.scala`).

## Testing Guidelines
- Tests use ChiselTest (`chiseltest` dependency in `build.sbt`).
- Add or update tests alongside core changes, especially in `src/main/scala/tpu/core/`.
- Name new tests `*Test.scala` and run them with `make test-only TEST=YourTest` during development.

## Commit & Pull Request Guidelines
- Commit history uses short, imperative messages (e.g., "Update README.md"); keep messages concise and scoped.
- PRs should include a brief summary, tests run (or rationale if skipped), and links to relevant issues or docs.
- If a change regenerates outputs (e.g., Verilog), call that out in the PR description.
