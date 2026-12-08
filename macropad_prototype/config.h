#pragma once

// SPI0 ρυθμίσεις για RP2040 (GP2 = SCK, GP3 = MOSI)
#define SPI_DRIVER SPID0
#define SPI_SCK_PIN GP2
#define SPI_MOSI_PIN GP3
#define SPI_MISO_PIN NO_PIN

// Οθόνη ST7735S (80x160)
#define LCD_RST_PIN GP4
#define LCD_DC_PIN GP5
#define LCD_CS_PIN GP6

// Encoder switch pin (SW10 push button)
#define ENCODER_BUTTON_PIN GP15