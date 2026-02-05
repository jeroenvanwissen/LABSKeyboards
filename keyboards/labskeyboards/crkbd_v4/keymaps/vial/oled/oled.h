// Copyright 2024 LABS Keyboards (@LABSKeyboards)
// SPDX-License-Identifier: GPL-2.0-or-later

#pragma once

#include "quantum.h"

#ifdef OLED_ENABLE

// Initialize OLED with proper rotation
oled_rotation_t oled_init_user(oled_rotation_t rotation);

// Render helper functions
void render_space(void);
void render_logo(void);
void render_layer_state(void);
void render_mod_status_gui_alt(uint8_t modifiers);
void render_mod_status_ctrl_shift(uint8_t modifiers);

// Main render functions
void render_status_main(void);
void render_status_secondary(void);

// Main OLED task
bool oled_task_user(void);

// Call this on keypress to reset inactivity timer
void oled_activity_update(void);

#endif // OLED_ENABLE
