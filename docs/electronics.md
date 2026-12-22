# Electronics and motor interface

## Known components

- STM32 NUCLEO-G070RB used for the current firmware experiment
- Two NEMA 17 stepper motors
- Stepper-driver stage between the controller and motors
- Power supply recovered from the donor 3D-printer system

The STM32 GPIO pins are logic-level control signals. They must connect to compatible stepper-driver inputs; do not connect a stepper motor winding directly to STM32 GPIO.

## Firmware pin mapping

| Function | STM32 pin | Description |
|---|---|---|
| Motor A STEP | PA0 | Step pulse output |
| Motor A DIR | PA1 | Direction output |
| Motor B STEP | PA4 | Step pulse output |
| Motor B DIR | PB1 | Direction output |

The supplied CubeMX file identifies the MCU as STM32G070RBT6 and the board as NUCLEO-G070RB.

## Electrical details to verify on the actual build

- Exact stepper-driver model and input requirements
- Driver supply voltage and motor supply current
- Motor phase wiring and coil pairing
- Driver current-limit settings
- Common signal ground between controller and driver stage
- STEP/DIR pulse-width and direction setup/hold requirements
- Emergency power-off and mechanical limit strategy

A TB6600 driver and the donor power supply were discussed during development, but confirm the exact installed hardware and supply configuration before treating them as the final build specification.

> Never infer connector pinouts from wire colour alone. Verify the driver documentation and use appropriate measurements before powering the system.
