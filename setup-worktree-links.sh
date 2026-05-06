#!/bin/bash
# Setup symbolic links for git worktree
# Links shared resources from main directory to worktree

set -e

if [ $# -ne 1 ]; then
    echo "Usage: $0 <worktree-path>"
    echo "Example: $0 ../chisel-tpu-claude"
    exit 1
fi

WORKTREE_PATH="$1"
MAIN_DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"

# Check if worktree exists
if [ ! -d "$WORKTREE_PATH" ]; then
    echo "Error: Worktree directory '$WORKTREE_PATH' does not exist"
    exit 1
fi

echo "Setting up symlinks for worktree: $WORKTREE_PATH"
echo "Main directory: $MAIN_DIR"

# Shared resources to link (these should be the same across all worktrees)
SHARED_RESOURCES=(
    "reference"
    "mnist_dataset"
    "mnist_models"
)

cd "$WORKTREE_PATH"

for resource in "${SHARED_RESOURCES[@]}"; do
    target="$MAIN_DIR/$resource"
    link_name="$resource"

    # Skip if target doesn't exist in main directory
    if [ ! -e "$target" ]; then
        echo "⚠️  Skipping $resource (not found in main directory)"
        continue
    fi

    # Remove existing symlink or directory if it exists
    if [ -L "$link_name" ]; then
        echo "🔗 Updating existing symlink: $link_name"
        rm "$link_name"
    elif [ -e "$link_name" ]; then
        echo "⚠️  Warning: $link_name exists but is not a symlink. Skipping."
        continue
    fi

    # Create symlink
    ln -s "$target" "$link_name"
    echo "✅ Created symlink: $link_name -> $target"
done

echo ""
echo "✨ Worktree setup complete!"
echo ""
echo "The following directories will be independent per worktree:"
echo "  - generated_testharness/ (test artifacts)"
echo "  - verilator_testbench/ (simulation outputs)"
echo "  - target/ (SBT build artifacts)"
echo "  - test_run_dir/ (test outputs)"
