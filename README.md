# Macropad
A compact 3x3 RP2040-Zero macropad featuring a rotary encoder with push button, four RGB LEDs, and an 80x160 ST7735S SPI display running QMK. It provides tactile keys, quick volume/mute control, and an on-device screen in a small desktop enclosure.

## Why I Made This Project

I wanted a compact custom macropad that combines physical keys, rotary volume/mute control, RGB lighting, and a small status display without taking up much desk space. Building it with an RP2040-Zero and QMK also gave me a clean platform to experiment with Quantum Painter and custom enclosure design.

## Pictures of the Project

### 3D Model

![Full 3D Model]("C:\Users\xmike\Pictures\Screenshots\Screenshot 2026-12-08 182431.png")

### PCB

![PCB Layout]("C:\Users\xmike\Pictures\Screenshots\Screenshot 2026-12-08 183341.png")

### Schematic

![Schematic]("C:\Users\xmike\Pictures\Screenshots\Screenshot 2026-12-08 183422.png")


Pin assignments configured in the current project:
- **Matrix (COL2ROW):** Columns on `GP10`, `GP11`, `GP12`; Rows on `GP7`, `GP8`, `GP9`
- **Rotary Encoder:** `GP13` (A), `GP14` (B), `GP15` (push switch)
- **RGB LEDs (WS2812):** `GP0` (4 LEDs)
- **ST7735S LCD (SPI0):** `GP2` (SCK), `GP3` (MOSI), `GP4` (RST), `GP5` (DC), `GP6` (CS)

## How to Assemble

1. **Print and inspect the enclosure:** 3D print the top and bottom housing parts and check fitment for the switches, rotary encoder, and ST7735S display.
2. **Prepare the switches and matrix:** Mount the nine switches in the 3x3 layout and wire the rows (`GP7`–`GP9`) and columns (`GP10`–`GP12`) in a `COL2ROW` configuration.
3. **Wire the rotary encoder:** Connect the encoder rotary pins to `GP13` and `GP14`, and the push-button switch to `GP15`.
4. **Wire the RGB LEDs and display:** Connect the 4 RGB LEDs data line to `GP0`, and wire the ST7735S display to `SPI0` (`GP2` SCK, `GP3` MOSI, `GP4` RST, `GP5` DC, `GP6` CS) along with power and ground.
5. **Close the enclosure:** Seat the RP2040-Zero, wiring, switches, encoder, and display inside the case and secure the housing.

## How to Flash

1. **Compile the QMK firmware:** Run the build command in QMK MSYS:
   ```bash
   qmk compile -kb macropad_prototype -km default
