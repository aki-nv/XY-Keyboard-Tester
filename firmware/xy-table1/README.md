# XY Table 1 – STM32G070RB firmware snapshot

This folder preserves the newly supplied STM32CubeMX/STM32 HAL source snapshot for the XY keyboard tester.

## Files

- `xy_table1.ioc` – STM32CubeMX 6.14.1 configuration for the NUCLEO-G070RB / STM32G070RBT6.
- `Core/Src/main.c` and `Core/Inc/main.h` – application and shared header.
- `Core/Src/stm32g0xx_hal_msp.c` – HAL MSP initialization.
- `Core/Src/stm32g0xx_it.c` and `Core/Inc/stm32g0xx_it.h` – interrupt handlers and declarations.
- `Core/Inc/stm32g0xx_hal_conf.h` – HAL module configuration.
- `Core/Src/syscalls.c`, `sysmem.c`, and `system_stm32g0xx.c` – C library support and CMSIS system source.

## Intended motion in the supplied main.c

The application sets two direction outputs and calls `step_both_motors()` for four step counts (150, 200, 190, and 160), with 500 ms pauses. The comments associate these segments with approximate distances from 1.5 cm to 7.0 cm.

## Important source-snapshot limitations

This is an archived source snapshot, not a verified build. The supplied `main.c` calls `step_both_motors()`, but no declaration or definition for that function is present in the uploaded files. The visible GPIO initialization configures PB0 only, while the application writes direction levels on PA0 and PA4; the IOC configures PA0, PA1, PA4, and PB1 as GPIO outputs. These inconsistencies need to be resolved before compiling or running this snapshot.

The IOC also assigns PA2/PA3 to USART2, but the supplied application does not initialize or use USART2. Do not assume the source and IOC are fully synchronized.

No motor calibration, homing, limit-switch handling, acceleration profile, position feedback, or verified distance conversion is included in this snapshot. Preserve the original source while resolving these issues in a separate, tested revision.
