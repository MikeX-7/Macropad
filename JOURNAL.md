---
title: "RP2040-Zero 3x3 Macropad"
author: "MikeX-7"
description: "A QMK-powered 3x3 macropad with a rotary encoder, four RGB LEDs, and an oled display."
created_at: "2026-12-29"
---


# 2026-11-29: Research and project planning

I started sketching a desktop macropad on paper. I wanted to create a 3x3 macropad with nine tactile switches, a rotary encoder with a push button, four RGB LEDs and a small display.

Then I looked for the parts I would need for the project. My goal was making a device which is able provide quick volume,  mute controls and other costumizable features while also displaying information on its own screen.

This was the planning stage, when I focused on deciding which components to use and how I wanted the final device to look and feel.

![Sketch](Images/sketch.jpg)

**Total time spent: 3 hours (estimated)**

# 2026-11-30: Schematic in KiCad

Work began with drawing a small desktop macropad upon paper. It is said that a sketch can aid to the process. I wanted to construct a 3x3 macropad that might possess a small display, four RGB LEDs, a rotary encoder with push button, and nine tactile switches.

Searching for the necesary components was also started. Consideration was given to how these parts would be placed inside the macropad. It has been seen that the primary goal was to make a macropad that could display information on its own screen and provide mute and volume controls.

This period was the planning stage for the macropad. Decisions were made in regards to which parts to utilise and how the appearance of the macropad should be.

![KiCad macropad PCB layout](Images/schematic.png)

**Total time spent: 5 hours (estimated)**

# 2026-12-01: PCB design in KiCad

The PCB layout in KiCad was moved towards after the schematic was finished. The traces and the components were also arranged upon the surface of the board in order to aid the connection of every part.

It can be argued that this PCB layout became more difficult than an individuals expectation. Obstacles with the crossing of traces occurred and many warnings for the PCB layout were displayed within KiCad. The process of the routing was altered on many different occasions because some connections were not workng correctly.

Connections were made to function in a better way. This can occur via the adjustment of component placement and the use of various routing paths. In regards to PCB routing some degree of advice from a friend was sought and other PCB designs were also examined.

In summary it is often observed that several attempts are required before an individuals layout can be attained that appears satisfactory. Minor changes to component placement can also make PCB routing easier and PCB routing may require some degree of pateince.

![KiCad PCB](Images/pcb.png)

**Total time spent: 5 hours (estimated)**

# 2026-12-02: QMK firmware and coding
I began firmware development using QMK on the RP2040-Zero.

I have been developing the firmware and so far have created a keyboard and keymap file for the nine keys.

Along with the keys and a rotary encoder, the macropad features an SPI OLED display and four WS2812B RGB LEDs which I also needed to incorporate in the firmware.

Arguably the hardest part of this project, because at this point I was still figuring out how QMK works and how the various configuration files relate to each other.

While I didn't finalise the keyfunctions in this stage, I developed a base for the firmware and a layout.

![code](Images/code1.png)
![code](Images/code2.png)

**Total time spent: 4 hours (estimated)**

# 2026-12-03: QMK firmware and coding
I continued working on the QMK firmware and spent more time organizing the keyboard configuration.

I worked with the project files, including config.h, keyboard.json, keymap.c, and rules.mk. I also checked the other configuration files needed for the RP2040-Zero.

One of my goals was to get the basic key layout organized before deciding on all the individual functions of the keys. I wanted to keep the firmware flexible because I had not completely decided what every button would do yet.

I also reviewed the project structure to make sure the different files were organized correctly.

![KiCad PCB](Images/code3.png)

**Total time spent: 4 hours (estimated)**


# 2026-12-04: Bottom enclosure design in Fusion 360

I kept working on the QMK firmware and invested more time in tidying up the keyboard configuration.

I went through files such as config. H, keyboard.json, keymap.c, and rules. Mk, as well as other relevant files for the RP2040-Zero.

Prior to settling on every button's function, one of my objectives was to have the core keyboard layout finalized. I intended for the firmware to be adaptable since I hadn't determined the function of every single key.

I also examined the structure of the project to check if the files were placed appropriately.

![Fusion 360 macropad enclosure model](Images/bottom.png)

**Total time spent: 5 hours (estimated)**

# 2026-12-05: Top enclosure design in Fusion 360

I proceeded with designing the enclosure and worked on the top part of it.

This was slightly more straightforward than the day before since I was now somewhat familiar with the basic Fusion 360 commands, though I still had to pay close attention to the dimensions and position of the PCB.

I also had to think about the way the top would join with the bottom and how the switches would align with the top's openings.

A few tweaks were made to the enclosure in order to obtain a good fit for the parts of the macropad.

![Enclosure model used as a reference during testing and fit checks](Images/top.png)

**Total time spent: 4 hours (estimated)**

# 2026-12-06: Final assembly

With the PCB and enclosure designed, I brought the models together to visualize the complete macropad.

In doing so, I noticed discrepancies in the top and bottom enclosure models, some dimensions and placements weren't quite right.

Because adjustments to one part could impact another, these corrections took longer than expected.

After making those changes, the completed model of the macropad and enclosure was ready.

With the design completed, I've learnt so much throughout the whole process, especially about PCB design, QMK and 3D modelling. I'm excited to build the macropad!

![Macropad enclosure and component arrangement](Images/3dmodel.png)

**Total time spent: 4 hours (estimated)**

<!-- Estimated time allocation: 3 + 5 + 5 + 4 + 4 + 5 + 4 + 4 = 34 hours. -->
