#!/bin/bash
# Create and setup git worktrees for Claude, Gemini, and Codex

set -e

SCRIPT_DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
PARENT_DIR="$(dirname "$SCRIPT_DIR")"

# Worktree configurations: branch-name:directory-name
WORKTREES=(
    "claude:chisel-tpu-claude"
    "gemini:chisel-tpu-gemini"
    "codex:chisel-tpu-codex"
)

echo "🚀 Setting up git worktrees for AI assistants"
echo "Main repository: $SCRIPT_DIR"
echo "Parent directory: $PARENT_DIR"
echo ""

for config in "${WORKTREES[@]}"; do
    IFS=':' read -r branch dir <<< "$config"
    worktree_path="$PARENT_DIR/$dir"

    echo "──────────────────────────────────────────"
    echo "Setting up: $branch → $dir"
    echo "──────────────────────────────────────────"

    # Check if worktree already exists
    if [ -d "$worktree_path" ]; then
        echo "⚠️  Worktree already exists at: $worktree_path"
        read -p "Remove and recreate? (y/N): " -n 1 -r
        echo
        if [[ $REPLY =~ ^[Yy]$ ]]; then
            cd "$SCRIPT_DIR"
            git worktree remove "$worktree_path" --force 2>/dev/null || true
            git branch -D "$branch" 2>/dev/null || true
        else
            echo "Skipping worktree creation, will only update symlinks"
        fi
    fi

    # Create worktree if it doesn't exist
    if [ ! -d "$worktree_path" ]; then
        cd "$SCRIPT_DIR"

        # Check if branch exists
        if git rev-parse --verify "$branch" >/dev/null 2>&1; then
            echo "📋 Using existing branch: $branch"
            git worktree add "$worktree_path" "$branch"
        else
            echo "🌿 Creating new branch: $branch"
            git worktree add -b "$branch" "$worktree_path"
        fi
    fi

    # Setup symlinks
    echo "🔗 Setting up symlinks..."
    "$SCRIPT_DIR/setup-worktree-links.sh" "$worktree_path"
    echo ""
done

echo "══════════════════════════════════════════"
echo "✨ All worktrees setup complete!"
echo "══════════════════════════════════════════"
echo ""
echo "Worktree locations:"
for config in "${WORKTREES[@]}"; do
    IFS=':' read -r branch dir <<< "$config"
    echo "  - $dir/ (branch: $branch)"
done
echo ""
echo "Usage:"
echo "  cd $PARENT_DIR/chisel-tpu-claude   # Work with Claude"
echo "  cd $PARENT_DIR/chisel-tpu-gemini   # Work with Gemini"
echo "  cd $PARENT_DIR/chisel-tpu-codex    # Work with Codex"
echo ""
echo "List all worktrees: git worktree list"
echo "Remove a worktree: git worktree remove <path>"
