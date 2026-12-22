# Implementation status and source-code notes

## What the internship documents describe

The internship report and presentation describe a broader XYLO system with:

- A Python Tkinter + PySerial PC interface.
- UART communication at 9600 baud.
- STM32 command reception and command-to-motion mapping.
- Stepper motor routines for axis-specific movement and shape patterns.
- A homing/zero-position feature using limit switches.
- Manual movement and keyboard test patterns demonstrated to company engineers.

These are reported project-level features. They should not automatically be attributed to every firmware file in this repository.

## Source snapshots currently present

### `firmware/stepper-path/`

An earlier movement experiment for STM32G070RBT6 / NUCLEO-G070RB. It generates GPIO step pulses and direction levels for a programmed sequence. It does not include the complete PC UART command interface, homing, travel-limit handling, calibrated coordinate mapping or a complete key-actuation/sensing workflow.

### `firmware/xy-table1/`

A separate uploaded CubeMX/HAL project snapshot. Its `main.c` calls `step_both_motors()`, but the uploaded source set does not include a definition for that function. Its visible GPIO initialization configures PB0, while the motor code writes direction levels on PA0 and PA4. The uploaded IOC and generated GPIO initialization therefore need to be reconciled before the project can be considered build-ready.

The accompanying files include HAL configuration, MSP initialization, interrupt handlers, system startup support and the CubeMX `.ioc` file. These are project support files, not proof that the full XYLO architecture is implemented in this snapshot.

## Evidence gaps

The following project artifacts would make the repository more reproducible:

- Original Python GUI source and exact serial command table.
- Complete STM32 firmware for UART receive, command decoding and motor movement.
- Homing/limit-switch wiring and corresponding interrupt/debounce implementation.
- Mechanical actuator details for physically pressing keys.
- Final wiring diagram and verified driver/supply settings.
- Photos or video of the assembled machine and demonstration.

## Build and safety warning

Do not assume either firmware snapshot is ready to flash and run on the final physical machine. First restore missing functions, align CubeMX pin configuration with the code, verify the MCU and board target, and test motor signals with the driver disconnected or otherwise safely isolated. Validate current limits, travel limits, homing and emergency stop behaviour before connecting the mechanism.