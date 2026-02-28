# LABS Keyboards

Custom QMK/VIAL keyboard firmware for LABS Keyboards.

## Project Structure

```
LABSKeyboards/
├── vial-qmk/              # VIAL QMK submodule
├── keyboards/
│   └── labskeyboards/
│       ├── crkbd_v4/      # Corne v4 keyboard
│       ├── dasbob/        # DASBOB 36-key split
│       ├── piantor/       # Piantor 42-key split
│       ├── planck_v7/     # Planck v7 ortholinear
│       └── voyager/       # ZSA Voyager split
├── Makefile               # Build convenience wrapper
├── setup.sh               # Setup script (creates symlinks)
└── README.md
```

## Quick Start

### 1. Clone with submodules

```bash
git clone --recursive https://github.com/YOUR_USERNAME/LABSKeyboards.git
cd LABSKeyboards
```

Or if already cloned:

```bash
git submodule update --init --recursive
```

### 2. Initialize vial-qmk submodules

The vial-qmk submodule has its own nested submodules (ChibiOS, pico-sdk, etc.) that need to be initialized:

```bash
cd vial-qmk
git submodule update --init --recursive
cd ..
```

### 3. Setup QMK environment

```bash
# Install QMK CLI (if not already installed)
python3 -m pip install qmk

# Setup QMK dependencies
make qmk-setup
```

### 4. Create symlinks

```bash
make setup
```

### 5. Build firmware

```bash
# Build any keyboard (examples)
make crkbd_v4
make dasbob
make piantor
make planck_v7
make voyager

# Build and copy to RP2040 (recommended for RP2040-based keyboards)
make crkbd_v4-copy
make dasbob-copy
make piantor-copy

# Build and flash via QMK
make crkbd_v4-flash
make planck_v7-flash
make voyager-flash
```

## Keyboards

| Keyboard                                        | Description                              | Build Command    |
| ----------------------------------------------- | ---------------------------------------- | ---------------- |
| [Corne v4](keyboards/labskeyboards/crkbd_v4/)   | 3x6+3 split with LCD & encoders (RP2040) | `make crkbd_v4`  |
| [DASBOB](keyboards/labskeyboards/dasbob/)       | 36-key diodeless split (RP2040)          | `make dasbob`    |
| [Piantor](keyboards/labskeyboards/piantor/)     | 42-key diodeless split (RP2040)          | `make piantor`   |
| [Planck v7](keyboards/labskeyboards/planck_v7/) | 47-key ortholinear (STM32)               | `make planck_v7` |
| [ZSA Voyager](keyboards/labskeyboards/voyager/) | 52-key split ergonomic (STM32)           | `make voyager`   |

## Adding New Keyboards

1. Create a new folder under `keyboards/labskeyboards/your_keyboard/`
2. Add the keyboard files (info.json, config.h, rules.mk, etc.)
3. Add a VIAL keymap under `keymaps/vial/`
4. Update the Makefile with build targets
5. Run `make setup` to update symlinks

## License

GPL-2.0-or-later
