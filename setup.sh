#!/bin/bash
# LABS Keyboards - Setup Script
# This script creates symlinks from the vial-qmk keyboards folder to our keyboards

set -e

SCRIPT_DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
VIAL_QMK_DIR="$SCRIPT_DIR/vial-qmk"
KEYBOARDS_SRC="$SCRIPT_DIR/keyboards/labskeyboards"
KEYBOARDS_DST="$VIAL_QMK_DIR/keyboards/labskeyboards"

echo "🔧 LABS Keyboards Setup"
echo "========================"

# Check if vial-qmk submodule is initialized
if [ ! -d "$VIAL_QMK_DIR/keyboards" ]; then
    echo "📦 Initializing vial-qmk submodule..."
    git submodule update --init --recursive
fi

# Create symlink
if [ -L "$KEYBOARDS_DST" ]; then
    echo "🔗 Symlink already exists, removing old one..."
    rm "$KEYBOARDS_DST"
fi

if [ -d "$KEYBOARDS_DST" ]; then
    echo "⚠️  Directory exists at $KEYBOARDS_DST"
    echo "   Please remove it manually if you want to use symlinks"
    exit 1
fi

echo "🔗 Creating symlink..."
ln -s "$KEYBOARDS_SRC" "$KEYBOARDS_DST"

# Add symlink to submodule's local exclude file (so it doesn't show as untracked)
EXCLUDE_FILE="$SCRIPT_DIR/.git/modules/vial-qmk/info/exclude"
if [ -f "$EXCLUDE_FILE" ]; then
    if ! grep -q "keyboards/labskeyboards" "$EXCLUDE_FILE" 2>/dev/null; then
        echo "🙈 Adding symlink to submodule's exclude file..."
        echo "keyboards/labskeyboards" >> "$EXCLUDE_FILE"
    fi
fi

echo "✅ Setup complete!"
echo ""
echo "To build your keyboard, run:"
echo "  cd vial-qmk"
echo "  make labskeyboards/crkbd_v4:vial"
echo ""
echo "Or use the Makefile from the project root:"
echo "  make crkbd_v4"
