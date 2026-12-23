---
title: "RP2040-Zero 3x3 Macropad"
author: "MikeX-7"
description: "A QMK-powered 3x3 macropad with a rotary encoder, four RGB LEDs, and an oled display."
created_at: "2026-12-29"
---


# 2026-11-29: Research and project planning

I started by drawing on paper a compact desktop macropad. The target feature set was a 3x3 grid of tactile keys, a rotary encoder with a push button, four RGB LEDs, and a small display. Then i found the parts.
   
I wanted the device to provide quick volume and mute control while also showing information on its own screen.

![Sketch](Images/sketch.jpg)

**Total time spent: 3 hours (estimated)**

# 2026-11-30: Schematic in KiCad

I started the schematic into KiCad and arranged all the components. The parts includes the RP2040-Zero, the switchs, the rotary encoder, the display, and the four RGB LED.

Because this is my first project i didn't know how to put the display in so asked a friend, who by the way made me interested about hackclub, and gave me the idea to add the 1x8 pin. I also added net labels to be more organized.  

![KiCad macropad PCB layout](Images/schematic.png)

**Total time spent: 5 hours (estimated)**

# 2026-12-01: PCB design in KiCad

I developed the PCB layout for the macropad in KiCad, bringing the key matrix and the supporting components together on one board. At first, I had a hard time with wiring but after i saw a lot of other PCB and little advice from my friend ia came through and managed to finish the wiring and end up with a good result.

![KiCad PCB](Images/pcb.png)

**Total time spent: 5 hours (estimated)**

# 2026-12-02: QMK firmware and coding
I worked on the firmware using QMK, with the RP2040-Zero as the controller. The controls are the nine keys and the rotary encoder. 

The project also includes a display over SPI and four RGB LEDs. 

If you ask me this is the most dificult part.

![code](Images/code1.png)
![code](Images/code2.png)

**Total time spent: 4 hours (estimated)**

# 2026-12-03: QMK firmware and coding
I continued on the firmware. I wanted it to be flexible so i didn't decided all the features yet but I finished the layout.

![KiCad PCB](Images/code3.png)
**Total time spent: 4 hours (estimated)**


# 2026-12-04: Bottom enclosure design in Fusion 360

I designed the bottom part of enclosure in Fusion 360. This was also very dificult because it is the first 3d model i have ever made. But after a lot of tutorials (the macropad forge guide also helped so match thank you!)   



![Fusion 360 macropad enclosure model](Images/bottom.png)

**Total time spent: 5 hours (estimated)**

# 2026-12-05: Top enclosure design in Fusion 360

I designed the top of the enclosure. This felt a lot easier from yesterday because i learned a lot.

![Enclosure model used as a reference during testing and fit checks](Images/top.png)

**Total time spent: 4 hours (estimated)**

# 2026-12-06: Final assembly

I brought the pcb and the case together for the final macropad. I did make some mistakes in the bottom and the top which took ages to solve. 

The design is finished! And i can't wait to start to build it! Peace :)

![Macropad enclosure and component arrangement](Images/3dmodel.png)

**Total time spent: 4 hours (estimated)**

<!-- Estimated time allocation: 3 + 5 + 5 + 4 + 4 + 5 + 4 + 4 = 34 hours. -->
