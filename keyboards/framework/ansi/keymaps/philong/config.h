// Copyright 2026 Phi-Long Do
// SPDX-License-Identifier: GPL-2.0-or-later

#pragma once

// Home row mods tuning
#define TAPPING_TERM 200
#define TAPPING_TERM_PER_KEY
#define PERMISSIVE_HOLD
#define CHORDAL_HOLD
#define FLOW_TAP_TERM 100
#define SPECULATIVE_HOLD

// No tap auto-repeat on tap-hold keys, except space (see get_quick_tap_term)
#define QUICK_TAP_TERM 0
#define QUICK_TAP_TERM_PER_KEY

#define CAPS_WORD_IDLE_TIMEOUT 5000

// Oneshot mods set by the punctuation mod expire if unused
#define ONESHOT_TIMEOUT 2000

// Send HID System Display Toggle Int/Ext Mode (usage 0xB5) instead of WIN+P
#define FRAMEWORK_DISPLAY_TOGGLE_HID

// Power saving options from fl16-power that are off by default, enabled for
// testing. Remove a block to fall back to the default if something breaks.
// Gate GPIO/pad/SIO, DMA and UART clocks during WFI while awake
#define FRAMEWORK_AWAKE_CLOCK_GATING_LEAN
// Also gate GPIO/pad/SIO, PWM, DMA and UART clocks during WFI in suspend
#define FRAMEWORK_SUSPEND_CLOCK_GATING_LEAN
// Re-sample a row once in the quick any-key check before doing a full scan.
// The keyboard's config.h already set the defaults, so #undef first.
#undef FRAMEWORK_QUICK_CHECK_REREADS
#define FRAMEWORK_QUICK_CHECK_REREADS 1
// Scan every 8 ms instead of 1 ms after 5 s without a keypress
#undef FRAMEWORK_IDLE_SCAN_INTERVAL_US
#define FRAMEWORK_IDLE_SCAN_INTERVAL_US 8000
// Run the RP2040 at 48 MHz instead of 125 MHz. Watch for white backlight whine.
#define FRAMEWORK_SYS_CLOCK_48MHZ
// Read the matrix ADC by polling instead of through the ChibiOS driver. If
// keys are misread, raise FRAMEWORK_FAST_ADC_SETTLE_CYCLES (default 64).
#define FRAMEWORK_FAST_ADC
// Turn off keyboard backlight (white and RGB) after 30 s without a keypress
#undef FRAMEWORK_BACKLIGHT_TIMEOUT_MS
#define FRAMEWORK_BACKLIGHT_TIMEOUT_MS (30 * 1000)
