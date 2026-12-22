# XY Keyboard Tester

A prototype X–Y motion platform developed to move a keyboard-testing mechanism across defined positions on a keyboard. The project combines mechanical reuse, stepper-motor control and embedded firmware.

## Project background

The prototype was built around motion hardware salvaged from a MakerBot Replicator 3D-printer chassis. The reused system includes the mechanical frame and two NEMA 17 stepper motors. The goal was to repurpose available motion hardware into a platform that can position a test mechanism over a keyboard.

## System overview

```mermaid
flowchart TD
    A[STM32 controller] --> B[STEP / DIR signals]
    B --> C[Stepper driver stage]
    C --> D[ X-axis NEMA 17 ]
    C --> E[ Y-axis NEMA 17 ]
    D --> F[X-Y carriage movement]
    E --> F
    F --> G[Keyboard test position]
```

The firmware currently included in this repository is an early open-loop movement experiment. It generates GPIO step pulses and direction signals for two motor channels, running a programmed six-segment movement sequence.

## Hardware

- Repurposed MakerBot Replicator 3D-printer frame and motion components
- Two NEMA 17 stepper motors
- Stepper-driver electronics
- Recovered power supply from the donor system
- STM32 NUCLEO-G070RB controller used for the documented firmware experiment
- Keyboard and mechanical test fixture

Check the actual driver model, supply rails, current limits and wiring against the assembled hardware before operation; do not infer these from the firmware alone.

## Firmware

See [firmware/README.md](firmware/README.md) and the source in [firmware/stepper-path/](firmware/stepper-path/). The CubeMX configuration targets STM32G070RBT6 / NUCLEO-G070RB.

## Documentation

- [Mechanical setup](docs/mechanical-setup.md)
- [Electronics](docs/electronics.md)
- [Firmware and movement sequence](firmware/README.md)
- [Testing workflow](docs/testing-workflow.md)
- [Images and media](images/README.md)

## Related repository

The STM32 source exercise is also indexed in [STM32-Embedded-Projects](https://github.com/aki-nv/STM32-Embedded-Projects).

## Current limitations and next steps

This is a prototype and the committed firmware is an early open-loop test, not a finished keyboard-testing controller. Next steps include documenting the physical wiring, adding homing and travel-limit handling, calibrating steps per unit distance, defining the keyboard actuation mechanism, and recording repeatability and test results.

Before running the machine, verify driver current limits, supply voltage, grounding, motor direction, mechanical travel clearance and an accessible power-off method.
