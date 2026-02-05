# LABS Keyboards - Corne v4

A split 3x6+3 columnar staggered keyboard based on the Crkbd/Corne v4 design.

## Features

- Split keyboard (3x6 + 3 thumb keys per side)
- Per-key RGB lighting (54 LEDs)
- Left side: LCD display (ST7789)
- Right side: 2 rotary encoders
- VIAL support for real-time configuration

## Keyboard Maintainer

* LABS Keyboards

## Hardware Supported

* Corne v4 PCB
* RP2040 based controllers

## Build Commands

From the **project root** (LABSKeyboards):

```bash
# First time setup
make setup

# Build firmware
make crkbd_v4

# Build and flash
make crkbd_v4-flash
```

Or from the **vial-qmk** directory:

```bash
make labskeyboards/crkbd_v4:vial
make labskeyboards/crkbd_v4:vial:flash
```

## Bootloader

Enter the bootloader:
* **Physical reset button**: Double-tap the reset button on the PCB
* **Keycode in layout**: Press the key mapped to `QK_BOOT`
