---
title: "RP2040-Zero 3x3 Macropad"
author: "MikeX-7"
description: "A compact QMK-powered 3x3 macropad with a rotary encoder, four RGB LEDs, and an 80x160 ST7735S SPI display."
created_at: "2026-12-8"
---


# 2026-11-29: Research and project planning

I started by drawing on paper a compact desktop macropad. The target feature set was a 3x3 grid of tactile keys, a rotary encoder with a push button, four RGB LEDs, and a small 80x160 ST7735S display connected over SPI. Then i found the parts.
   
I wanted the device to provide quick volume and mute control while also showing information on its own screen.

![Macropad 3D design overview](images/fusion360-case-model.webp)

**Total time spent: 3 hours (estimated)**

# YYYY-MM-DD: CAD and PCB layout planning in KiCad

I moved the hardware design into KiCad and arranged the main components around the 3x3 key layout. The design includes the RP2040-Zero module area, the rotary encoder footprint, the display connection, and the four RGB LED positions.

The layout screenshot shows the nine switch positions and the connections between the main sections. I used the board layout to check the component placement and how the different parts would fit together before moving on to fabrication.

![KiCad macropad PCB layout](images/pcb-layout.png)

**Total time spent: 4 hours (estimated)**

# YYYY-MM-DD: PCB design in KiCad

I developed the PCB layout for the macropad in KiCad, bringing the key matrix and the supporting components together on one board. The layout includes the nine switch footprints, the rotary encoder connection, the display connection, and the controller area.

This stage turned the initial feature plan into a concrete board design. The screenshot records the PCB layout and routing as shown in KiCad.

![KiCad PCB routing and component placement](images/pcb-layout.png)

**Total time spent: 6 hours (estimated)**

# YYYY-MM-DD: QMK firmware and coding

I worked on the firmware using QMK, with the RP2040-Zero as the controller. The intended controls include the nine keys and the rotary encoder, including its push-button action. The macropad is designed to provide quick volume and mute control.

The project also includes an 80x160 ST7735S display over SPI and four RGB LEDs. These are part of the device's on-board interface, alongside the physical keys and encoder.

![PCB layout used as a hardware reference during firmware work](images/pcb-layout.png)

**Total time spent: 6 hours (estimated)**

# YYYY-MM-DD: Enclosure design in Fusion 360

I designed the desktop enclosure in Fusion 360 to fit the macropad's electronics and controls. The 3D model shows the case with openings for the 3x3 key cluster, the rotary encoder, and the display area.

The enclosure keeps the controls accessible while giving the project a compact desktop footprint. I used the model to review the overall arrangement and how the main components sit within the case.

![Fusion 360 macropad enclosure model](images/fusion360-case-model.webp)

**Total time spent: 5 hours (estimated)**

# YYYY-MM-DD: Testing and debugging

I moved on to testing and debugging the macropad as a complete hardware and firmware project. The main functions to check were the key inputs, rotary encoder and push button, volume and mute controls, RGB LEDs, and the ST7735S display.

This stage was used to check the interaction between the controls, the RP2040-Zero, and the on-device display. I have not listed specific faults or fixes here because those details were not included in my project notes.

![Enclosure model used as a reference during testing and fit checks](images/fusion360-case-model.webp)

**Total time spent: 3 hours (estimated)**

# YYYY-MM-DD: Final assembly

I brought the electronics and the enclosure design together for the final macropad build. The finished concept combines the 3x3 tactile key layout with the rotary encoder, four RGB LEDs, and the 80x160 display in a compact desktop enclosure.

The project brings together the KiCad hardware design, QMK firmware, and Fusion 360 case design into one small macropad focused on convenient desktop controls.

![Macropad enclosure and component arrangement](images/fusion360-case-model.webp)

**Total time spent: 3 hours (estimated)**

<!-- Estimated time allocation: 3 + 4 + 6 + 6 + 5 + 3 + 3 = 30 hours. -->
