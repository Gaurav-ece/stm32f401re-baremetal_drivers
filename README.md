# STM32F401RE Bare-Metal Drivers

Register-level MCAL peripheral drivers written in pure C for the **STMicroelectronics NUCLEO-F401RE** (ARM Cortex-M4F) without HAL/CubeMX abstractions.

## Hardware
- **Board:** NUCLEO-F401RE (3.3V logic)
- **IDE:** STM32CubeIDE
- **Reference Manual:** RM0368

## Structure
- `drivers/Inc/` — Device header (`stm32f401xx.h`) and driver APIs
- `drivers/Src/` — Register-level driver implementations
- `Src/` — Test applications and `main.c`

## Implemented Drivers
- [x] Device Header (`stm32f401xx.h`)
- [x] GPIO Driver
- [ ] SPI
- [ ] UART (with Ring Buffer)
- [ ] I2C
- [ ] SysTick Timer
