# LABS Keyboards Makefile
# Convenience wrapper for building keyboards

VIAL_QMK_DIR := vial-qmk
KEYBOARDS_SRC := keyboards/labskeyboards
KEYBOARDS_DST := $(VIAL_QMK_DIR)/keyboards/labskeyboards

.PHONY: all setup crkbd_v4 crkbd_v4-flash dasbob dasbob-flash piantor piantor-flash planck_v7 planck_v7-flash voyager voyager-flash clean help

all: help

# Setup - create symlinks
setup:
	@./setup.sh

# Ensure symlink exists before building
$(KEYBOARDS_DST):
	@./setup.sh

# Corne v4 keyboard
crkbd_v4: $(KEYBOARDS_DST)
	$(MAKE) -C $(VIAL_QMK_DIR) labskeyboards/crkbd_v4:vial

crkbd_v4-flash: $(KEYBOARDS_DST)
	$(MAKE) -C $(VIAL_QMK_DIR) labskeyboards/crkbd_v4:vial:flash

# Flash to RP2040 (copy .uf2 to mounted drive)
crkbd_v4-copy: crkbd_v4
	@echo "Looking for RP2040 bootloader drive..."
	@if [ -d "/Volumes/RPI-RP2" ]; then \
		echo "Found RPI-RP2, copying firmware..."; \
		cp $(VIAL_QMK_DIR)/.build/labskeyboards_crkbd_v4_vial.uf2 /Volumes/RPI-RP2/; \
		echo "✅ Firmware copied! Keyboard will reboot automatically."; \
	else \
		echo "❌ RPI-RP2 drive not found."; \
		echo "   Put your keyboard in bootloader mode (double-tap reset button)"; \
		echo "   then run this command again."; \
		exit 1; \
	fi

crkbd_v4-clean:
	$(MAKE) -C $(VIAL_QMK_DIR) labskeyboards/crkbd_v4:vial:clean

# DASBOB keyboard (36-key diodeless split)
dasbob: $(KEYBOARDS_DST)
	$(MAKE) -C $(VIAL_QMK_DIR) labskeyboards/dasbob:vial

dasbob-flash: $(KEYBOARDS_DST)
	$(MAKE) -C $(VIAL_QMK_DIR) labskeyboards/dasbob:vial:flash

dasbob-copy: dasbob
	@echo "Looking for RP2040 bootloader drive..."
	@if [ -d "/Volumes/RPI-RP2" ]; then \
		echo "Found RPI-RP2, copying firmware..."; \
		cp $(VIAL_QMK_DIR)/.build/labskeyboards_dasbob_vial.uf2 /Volumes/RPI-RP2/; \
		echo "✅ Firmware copied! Keyboard will reboot automatically."; \
	else \
		echo "❌ RPI-RP2 drive not found."; \
		echo "   Put your keyboard in bootloader mode (double-tap reset button)"; \
		echo "   then run this command again."; \
		exit 1; \
	fi

dasbob-clean:
	$(MAKE) -C $(VIAL_QMK_DIR) labskeyboards/dasbob:vial:clean

# Piantor keyboard (42-key diodeless split)
piantor: $(KEYBOARDS_DST)
	$(MAKE) -C $(VIAL_QMK_DIR) labskeyboards/piantor:vial

piantor-flash: $(KEYBOARDS_DST)
	$(MAKE) -C $(VIAL_QMK_DIR) labskeyboards/piantor:vial:flash

piantor-copy: piantor
	@echo "Looking for RP2040 bootloader drive..."
	@if [ -d "/Volumes/RPI-RP2" ]; then \
		echo "Found RPI-RP2, copying firmware..."; \
		cp $(VIAL_QMK_DIR)/.build/labskeyboards_piantor_vial.uf2 /Volumes/RPI-RP2/; \
		echo "✅ Firmware copied! Keyboard will reboot automatically."; \
	else \
		echo "❌ RPI-RP2 drive not found."; \
		echo "   Put your keyboard in bootloader mode (double-tap reset button)"; \
		echo "   then run this command again."; \
		exit 1; \
	fi

piantor-clean:
	$(MAKE) -C $(VIAL_QMK_DIR) labskeyboards/piantor:vial:clean

# Planck v7 keyboard (47-key ortholinear, STM32)
planck_v7: $(KEYBOARDS_DST)
	$(MAKE) -C $(VIAL_QMK_DIR) labskeyboards/planck_v7:vial

planck_v7-flash: $(KEYBOARDS_DST)
	$(MAKE) -C $(VIAL_QMK_DIR) labskeyboards/planck_v7:vial:flash

planck_v7-clean:
	$(MAKE) -C $(VIAL_QMK_DIR) labskeyboards/planck_v7:vial:clean

# ZSA Voyager (52-key split ergonomic, STM32)
# Uses upstream vial-qmk configuration (complex hardware dependencies)
voyager:
	$(MAKE) -C $(VIAL_QMK_DIR) zsa/voyager:vial

voyager-flash:
	$(MAKE) -C $(VIAL_QMK_DIR) zsa/voyager:vial:flash

voyager-clean:
	$(MAKE) -C $(VIAL_QMK_DIR) zsa/voyager:vial:clean

# General clean
clean:
	$(MAKE) -C $(VIAL_QMK_DIR) clean

# QMK setup (install dependencies)
qmk-setup:
	cd $(VIAL_QMK_DIR) && qmk setup -y

# Help
help:
	@echo "LABS Keyboards - Build Commands"
	@echo "================================"
	@echo ""
	@echo "  make setup          - Setup symlinks (run first!)"
	@echo "  make qmk-setup      - Install QMK dependencies"
	@echo ""
	@echo "Corne v4 (crkbd_v4):"
	@echo "  make crkbd_v4       - Build Corne v4 firmware"
	@echo "  make crkbd_v4-copy  - Build and copy to RP2040 (recommended)"
	@echo "  make crkbd_v4-flash - Build and flash via QMK"
	@echo "  make crkbd_v4-clean - Clean Corne v4 build"
	@echo ""
	@echo "DASBOB (36-key diodeless split):"
	@echo "  make dasbob         - Build DASBOB firmware"
	@echo "  make dasbob-copy    - Build and copy to RP2040 (recommended)"
	@echo "  make dasbob-flash   - Build and flash via QMK"
	@echo "  make dasbob-clean   - Clean DASBOB build"
	@echo ""
	@echo "Piantor (42-key diodeless split):"
	@echo "  make piantor        - Build Piantor firmware"
	@echo "  make piantor-copy   - Build and copy to RP2040 (recommended)"
	@echo "  make piantor-flash  - Build and flash via QMK"
	@echo "  make piantor-clean  - Clean Piantor build"
	@echo ""
	@echo "Planck v7 (47-key ortholinear, STM32):"
	@echo "  make planck_v7      - Build Planck v7 firmware"
	@echo "  make planck_v7-flash - Build and flash via DFU"
	@echo "  make planck_v7-clean - Clean Planck v7 build"
	@echo ""
	@echo "ZSA Voyager (52-key split ergonomic, STM32):"
	@echo "  make voyager        - Build Voyager firmware (uses upstream)"
	@echo "  make voyager-flash  - Build and flash via DFU"
	@echo "  make voyager-clean  - Clean Voyager build"
	@echo ""
	@echo "  make clean          - Clean all builds"
	@echo ""
	@echo "To flash: put keyboard in bootloader (double-tap reset),"
	@echo "then run 'make <keyboard>-copy'"
	@echo ""
