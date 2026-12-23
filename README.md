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

1. **Print and inspect the enclosure:** 3D print the top and bottom parts of the case and check the if the PCB, switches, rotary encoder, and ST7735S display fit.
2. **Prepare the PCB:** Solder the nine switches, rotary encoder, RGB LEDs, and required components onto their designated PCB footprints.
3. **Install the microcontroller:** Mount the RP2040-Zero onto the PCB using its designated connections.
4. **Install the display:** Connect and mount the ST7735S display using the PCB connections.
5. **Test the PCB:** Connect the macropad to a computer and verify that everything is functioning correctly.
6. **Close the enclosure:** Place the PCB inside the bottom housing, ensure all components are properly aligned, and close it with the top housing.

## How to Flash

1. **Compile the QMK firmware:** Run the build command in QMK MSYS:
   ```bash
   qmk compile -kb macropad_prototype -km default
2. **Enter bootloader mode:** Disconnect the RP2040-Zero from the USB port. Hold down the BOOT button while connecting it to your computer via USB. Release the button once the board enters bootloader mode.
3. **Flash the firmware:** Locate the generated `.uf2` firmware file in the QMK firmware directory. Copy the `.uf2` file to the `RPI-RP2` USB drive that appears on your computer.
4. **Wait for installation:** The board will automatically restart after the firmware has been copied. The `RPI-RP2` drive will disappear when flashing is complete.
5. **Test the macropad:** Check that everything is functioning correctly.

## BOM

| Link | Part Name | Cost |
| :--- | :---: | ---: |
| [Display](https://www.skroutz.gr/s/45021327/Haitronic-Othoni-LCD-0-96-HS4557.html#description) | Haitronic Display LCD 0.96 | 4.96€ = 5.29$ |
| [Microcontroler](https://grobotronics.com/waveshare-rp2040-mini.html?srsltid=AY6E960UlE7CHqzKkR5vowzHS4BY-tLukxOH_sA8I-BtqD_QxwGCQiK-) | Waveshare RP2040 Mini Zero | 6.40€ = 6.83$ |
| [Switches](https://www.skroutz.gr/s/42751930/Glorious-Switches-Pliktrologiou-GAKC-387-Linear-120tmch-5-pin.html) | Glorious Switches GAKC-387 Linear | 18.90€ = 20.17$ |
| [Rotary Encoder](https://www.skroutz.gr/s/44589134/Haitronic-Aisthitiras-%CE%99chou-HR0594.html) | Haitronic Rotary Encoder | 1.80€ = 1.92$ |
| [Diode](https://www.skroutz.gr/s/64659029/diotec-1n4148-diodos-rectifier-me-tasi-100v-kai-entasi-0-2a-10tmch-1n4148.html) | Diotec 1N4148 | 0.20€ = 0.21$ |
| [Leds](https://grobotronics.com/led-8mm-rgb-programmable-ws2812-clone.html) | LED SMD 5050 RGB Programmable - SK6812 | 4pcs x 0.3€ = 1.2€ = 1.28$ |
| [Pin Header](https://www.skroutz.gr/s/46624417/46435-2-54mm-Single-Row-Male-1x40-Pin-Header-Connector.html?product_id=110137407) | 2.54mm Single Row Male 1x40 Pin Header Connector - For the display| 0.35€ = 0.37$ |
| [PCB](https://cart.jlcpcb.com/quote?stencilLayer=2&stencilWidth=100&stencilLength=100&stencilCounts=5&plateType=1&spm=Jlcpcb.Homepage.1010&spm=Jlcpcb.Instantquote.1008&_t=1798047020014&up_spm=Jlcpcb.Loginpage.1003) | The PCB | 2$ |
| [Screws](https://www.skroutz.gr/s/39163645/FFG-Michanovida-Pompe-Galvanize-DIN-7985-me-Diametro-3mm-kai-Mikos-12mm-34651.html?product_id=134467581&sponsored=listing) | Screw 3mm x 12mm | 4pcs x 0.2€ = 0.8€ = 0.85$ |
| [Keycaps](https://dreamify.gr/products/plektro-me-diko-sou-symvolo-dreamify-studio?_pos=1&_sid=37c62dc5a&_ss=r) | Costumizable Keycaps | 9pcs x 2€ = 18€ = 19.21$ |
| Total | Macropad |  54,48€ = 58.49 $ |


