#include QMK_KEYBOARD_H
#include "qp.h"

static painter_device_t lcd;

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [0] = LAYOUT(
        KC_7,    KC_8,    KC_9,
        KC_4,    KC_5,    KC_6,
        KC_1,    KC_2,    KC_3
    )
};

// Περιστροφή Rotary Encoder (Ένταση ήχου)
bool encoder_update_user(uint8_t index, bool clockwise) {
    if (index == 0) {
        if (clockwise) {
            tap_code(KC_VOLU);
        } else {
            tap_code(KC_VOLD);
        }
    }
    return false;
}

// Πάτημα κουμπιού Encoder (GP15 -> Mute)
void matrix_scan_user(void) {
    static bool enc_btn_pressed = false;
    bool current_state = !gpio_read_pin(ENCODER_BUTTON_PIN);
    if (current_state && !enc_btn_pressed) {
        tap_code(KC_MUTE);
    }
    enc_btn_pressed = current_state;
}

// Αρχικοποίηση Hardware & Οθόνης ST7735S
void keyboard_post_init_user(void) {
    gpio_set_pin_input_high(ENCODER_BUTTON_PIN);

    lcd = qp_st7735_make_spi_device(80, 160, LCD_CS_PIN, LCD_DC_PIN, LCD_RST_PIN, 4, 0);
    qp_init(lcd, QP_ROTATION_0);
    qp_set_viewport_offsets(lcd, 26, 1);
    qp_power(lcd, true);

    qp_rect(lcd, 0, 0, 79, 159, 0, 0, 0, true);
    qp_rect(lcd, 10, 10, 69, 40, 170, 255, 255, true);
    qp_flush(lcd);
}