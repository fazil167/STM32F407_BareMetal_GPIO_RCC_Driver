# STM32F407 Bare-Metal RCC & GPIO Driver Development (From Scratch)

This repository contains custom **bare-metal peripheral drivers (RCC and GPIO)** written completely from scratch in C for the **STM32F407VGT6 (STM32F407G-DISC1)** microcontroller, without relying on ST's HAL, Standard Peripheral Library (SPL), or CMSIS device headers.

All memory map addresses, bus domains, register structures, bit masks, and hardware initialization routines were derived directly from the **STM32F407 Reference Manual (RM0090)** and **ARM Cortex-M4 Programming Manual (PM0214)**.

---

## Key Features & Architecture

- **Zero External Libraries:** Custom device header (`stm32f407xx.h`) defining Flash/SRAM memory maps, AHB1/AHB2/APB1/APB2 bus base addresses, and peripheral register structures (`GPIO_TypeDef_t`, `RCC_TypeDef_t`).
- **Custom RCC Driver (`RCC.h` / `RCC.c`):**
  - Register-level AHB1 peripheral clock enable/disable macros (`RCC_GPIOx_CLK_ENABLE()`, `RCC_GPIOx_CLK_DISABLE()`) with read-back delay verification.
- **Custom GPIO Driver (`GPIO.h` / `GPIO.c`):**
  - `GPIO_Init()`: Configures pin mode (Input, Output, Alternate Function, Analog), output type (Push-Pull, Open-Drain), output speed, and Pull-Up/Pull-Down resistors at the bit level.
  - `GPIO_WritePin()`: Atomic pin set/reset operations using the `BSRR` register.
  - `GPIO_ReadPin()`: Input data register (`IDR`) bit-level reading.
  - `GPIO_LockPin()`: Hardware configuration lock sequence implementation via the `LCKR` register.
- **Core Hardware Initialization (`SystemInit`):**
  - Direct `SCB->CPACR` (`0xE000ED88`) configuration enabling full access to the Cortex-M4 hardware Floating-Point Unit (`CP10` & `CP11`) with `DSB`/`ISB` memory barriers.

---

## Project Structure

```text
├── Inc/
│   ├── stm32f407xx.h   # Memory map, bus addresses, peripheral structs, and bit definitions
│   ├── RCC.h           # RCC clock control macros
│   └── GPIO.h          # GPIO configuration structures, enums, and function prototypes
├── Src/
│   ├── main.c          # Application entry point & onboard LED (PD12-PD15) configuration
│   ├── RCC.c           # RCC source file
│   └── GPIO.c          # Register-level GPIO driver implementations
└── Startup/
    └── startup_stm32f407vgtx.s
