# Vial Layouts

Store your `.vil` layout backups here.

## Usage

1. **Export from Vial**: File → Save current layout → save as `.vil`
2. **Import to Vial**: File → Load saved layout → select `.vil` file

## Files

- `default.vil` - Default layout backup

## Note

These `.vil` files are **runtime configurations** loaded by the Vial app. They don't affect the compiled firmware - the firmware uses the keymap defined in `keymap.c`.

To make a layout permanent (compiled into firmware), you'd need to update `keymap.c` with your preferred layout.
