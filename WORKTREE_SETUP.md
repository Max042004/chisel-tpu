# Git Worktree Setup for Multiple AI Assistants

This directory contains scripts to set up separate git worktrees for parallel development with different AI assistants (Claude, Gemini, Codex).

## Quick Start

### Option 1: Setup All Worktrees at Once

```bash
./setup-all-worktrees.sh
```

This creates three worktrees in the parent directory:
- `../chisel-tpu-claude/` (branch: `claude`)
- `../chisel-tpu-gemini/` (branch: `gemini`)
- `../chisel-tpu-codex/` (branch: `codex`)

### Option 2: Manual Worktree Setup

```bash
# Create worktree manually
git worktree add -b claude ../chisel-tpu-claude

# Setup symlinks for shared resources
./setup-worktree-links.sh ../chisel-tpu-claude
```

## How It Works

### Shared Resources (Symlinked)

These directories are symlinked from the main directory to all worktrees:
- **`reference/`** - Reference Verilog TPU implementation
- **`mnist_dataset/`** - MNIST dataset files
- **`mnist_models/`** - Trained model files

Changes to these directories are reflected across all worktrees immediately.

### Independent Resources (Not Linked)

Each worktree has its own copy of these generated directories:
- **`generated_testharness/`** - Generated test harnesses
- **`verilator_testbench/`** - Verilator simulation outputs
- **`target/`** - SBT build artifacts
- **`test_run_dir/`** - ChiselTest outputs
- **`*.vcd`** - Waveform dumps

This allows each AI assistant to build and test independently without conflicts.

## Directory Structure

```
sysprog/projects/
├── chisel-tpu/              # Main repository
│   ├── setup-all-worktrees.sh
│   ├── setup-worktree-links.sh
│   ├── reference/           # Real directory
│   ├── mnist_dataset/       # Real directory
│   └── mnist_models/        # Real directory
├── chisel-tpu-claude/       # Claude worktree (branch: claude)
│   ├── reference -> ../chisel-tpu/reference/
│   ├── mnist_dataset -> ../chisel-tpu/mnist_dataset/
│   ├── mnist_models -> ../chisel-tpu/mnist_models/
│   └── generated_testharness/  # Independent
├── chisel-tpu-gemini/       # Gemini worktree (branch: gemini)
│   └── ... (same symlink structure)
└── chisel-tpu-codex/        # Codex worktree (branch: codex)
    └── ... (same symlink structure)
```

## Workflow

1. **Each AI works in their own worktree:**
   ```bash
   cd ../chisel-tpu-claude
   # Claude makes changes here
   ```

2. **Commit and push changes:**
   ```bash
   git add .
   git commit -m "Claude: implement feature X"
   git push origin claude
   ```

3. **Merge to main when ready:**
   ```bash
   cd ../chisel-tpu  # Main repository
   git checkout main
   git merge claude
   ```

4. **Pull changes in other worktrees:**
   ```bash
   cd ../chisel-tpu-gemini
   git pull origin main
   ```

## Managing Worktrees

```bash
# List all worktrees
git worktree list

# Remove a worktree
git worktree remove ../chisel-tpu-claude

# Prune stale worktrees
git worktree prune
```

## Benefits

- ✅ **Parallel Development**: Each AI can work independently without conflicts
- ✅ **Shared Resources**: Common datasets and references are shared via symlinks
- ✅ **Independent Builds**: Each worktree has its own build artifacts
- ✅ **Easy Merging**: Changes can be merged through standard git workflows
- ✅ **No Duplication**: Shared resources aren't duplicated on disk

## Notes

- Symlinks work on Linux/macOS. On Windows, use WSL or enable Developer Mode.
- The `.gitignore` already excludes shared resources from git tracking.
- Each worktree must run `sbt compile` independently (separate build caches).
- VCD waveform files are independent per worktree.
