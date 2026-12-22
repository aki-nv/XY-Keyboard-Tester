# Firmware

## Current implementation

The `stepper-path` folder contains the STM32 HAL source and CubeMX configuration for the two-motor movement experiment.

- MCU: STM32G070RBT6
- Board: NUCLEO-G070RB
- Motor A: STEP PA0, DIR PA1
- Motor B: STEP PA4, DIR PB1
- Control: GPIO-generated STEP pulses and GPIO direction levels
- Clock: 16 MHz HSI in the supplied source
- Movement sequence: six programmed segments, with configurable step-count constants

The source sets `side_length = 800` and `diagonal_length = 700`. STEP outputs are pulsed with 2 ms high and 2 ms low delays; 300 ms pauses separate segments.

## Important implementation notes

This is an early open-loop test program. It does not implement position feedback, homing, limit-switch handling, acceleration/deceleration profiles, or a calibrated conversion from steps to physical distance.

The comments describe a hexagonal path, but the actual geometry depends on the motor-to-axis coupling, stepper-driver configuration, motor direction, mechanical dimensions and calibrated step counts. Treat the path as a programmed movement experiment until the assembled machine has been measured.

The source performs a finite six-segment sequence and then remains in an idle loop. It is not yet a complete keyboard-testing cycle or a general-purpose XY motion planner.

## Files

- `stepper-path/main.c` — supplied motion-control source
- `stepper-path/main.h` — STM32 HAL header
- `stepper-path/project.ioc` — STM32CubeMX configuration

Open the IOC in STM32CubeMX / STM32CubeIDE with the matching STM32G0 firmware package. A complete build may also require the generated HAL, startup and linker files for the selected toolchain; those are not included in this source snapshot.
