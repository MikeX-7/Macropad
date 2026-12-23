# Macropad
A compact 3x3 RP2040-Zero macropad featuring a rotary encoder with push button, four RGB LEDs, and an 80x160 ST7735S SPI display running QMK. It provides tactile keys, quick volume/mute control, and an on-device screen in a small desktop enclosure.

## Why I Made This Project

I wanted a compact custom macropad that combines physical keys, rotary volume/mute control, RGB lighting, and a small status display without taking up much desk space. Building it with an RP2040-Zero and QMK also gave me a clean platform to experiment with Quantum Painter and custom enclosure design.

## Pictures of the Project

### 3D Model

![Full 3D Model](Images/3dmodel.png)

### PCB

![PCB Layout](Images/pcb.png)
### Schematic

![Schematic](Images/schematic.png)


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

## BOM

1. https://www.skroutz.gr/s/45021327/Haitronic-Othoni-LCD-0-96-HS4557.html#description: "Haitronic Οθόνη LCD 0.96" (HS4557)": 4.96€
2. https://grobotronics.com/waveshare-rp2040-mini.html?srsltid=AY6E960UlE7CHqzKkR5vowzHS4BY-tLukxOH_sA8I-BtqD_QxwGCQiK-: "Waveshare RP2040 Mini Zero": 6.40€
3. https://www.skroutz.gr/s/42751930/Glorious-Switches-Pliktrologiou-GAKC-387-Linear-120tmch-5-pin.html: "Glorious Switches GAKC-387 Linear": 18.90€
4. https://www.skroutz.gr/s/44589134/Haitronic-Aisthitiras-%CE%99chou-HR0594.html: "rotary encoder": 1.80€
5. https://www.skroutz.gr/s/64659029/diotec-1n4148-diodos-rectifier-me-tasi-100v-kai-entasi-0-2a-10tmch-1n4148.html: "Diotec 1N4148": 0.20€
6. https://www.skroutz.gr/s/58750666/8-Bit-Ws2812-5050-Rgb-Led-Lights-Built-in-Full-color-Stick.html?product_id=142071083: "Leds": 1.80€
7. https://www.skroutz.gr/s/46624417/46435-2-54mm-Single-Row-Male-1x40-Pin-Header-Connector.html?product_id=110137407: "Pin header for the display": 0.35€

| Link | Part Name | Cost |
| :--- | :---: | ---: |
| [Display](https://www.skroutz.gr/s/45021327/Haitronic-Othoni-LCD-0-96-HS4557.html#description) | Haitronic Display LCD 0.96 | 4.96€ |
| [Microcontroler](https://grobotronics.com/waveshare-rp2040-mini.html?srsltid=AY6E960UlE7CHqzKkR5vowzHS4BY-tLukxOH_sA8I-BtqD_QxwGCQiK-) | Waveshare RP2040 Mini Zero | 6.40€ |
| [Switches](https://www.skroutz.gr/s/42751930/Glorious-Switches-Pliktrologiou-GAKC-387-Linear-120tmch-5-pin.html) | Glorious Switches GAKC-387 Linear | 18.90€ |
| [Rotary Encoder](https://www.skroutz.gr/s/44589134/Haitronic-Aisthitiras-%CE%99chou-HR0594.html) | Haitronic Rotary Encoder | 1.80€ |
| [Diode](https://www.skroutz.gr/s/64659029/diotec-1n4148-diodos-rectifier-me-tasi-100v-kai-entasi-0-2a-10tmch-1n4148.html) | Diotec 1N4148 | 0.20€ |
| [Leds](https://grobotronics.com/led-8mm-rgb-programmable-ws2812-clone.html) | LED SMD 5050 RGB Programmable - SK6812 | 0.3€ |
| [Pin Header](https://www.skroutz.gr/s/46624417/46435-2-54mm-Single-Row-Male-1x40-Pin-Header-Connector.html?product_id=110137407) | 2.54mm Single Row Male 1x40 Pin Header Connector - For the display| 0.35€ |
| [PCB](https://cart.jlcpcb.com/quote?stencilLayer=2&stencilWidth=100&stencilLength=100&stencilCounts=5&plateType=1&spm=Jlcpcb.Homepage.1010&spm=Jlcpcb.Instantquote.1008&_t=1798047020014&up_spm=Jlcpcb.Loginpage.1003) | The PCB | 2$ |
| [Screws](https://www.skroutz.gr/s/39163645/FFG-Michanovida-Pompe-Galvanize-DIN-7985-me-Diametro-3mm-kai-Mikos-12mm-34651.html?product_id=134467581&sponsored=listing) | Screw 3mm x 12mm | 0.2€ |
| [Keycaps](https://dreamify.gr/products/plektro-me-diko-sou-symvolo-dreamify-studio?_pos=1&_sid=37c62dc5a&_ss=r) | Costumizable Keycaps | 2€ |


