# Example of a TouchGFX GUI in a Zephyr Application
Based on the project in this ST forum post, 

https://community.st.com/stm32-mcus-touchgfx-and-gui-33/touchgfx-with-zephyr-rtos-on-stm32h745-156645

- Target Board: STM32U5G9J-DK2
- Zephyr Version: 4.4.0
- Touch GFX Designer Version: 4.26

Uses peripherals
- LTDC
- DMA2D
- GPU2D
- CRC

There is a work around in the root Kconfig that enables Interrupt Numbers beyond 130, because the LTDC uses number 135.
The touchGFX libraries and include files (nemagfx and touchgfxnema) have been manually copied into the project.

