# Testing workflow, validation and challenges

## Tests and demonstrations recorded in the internship report

The report and daily record describe a progression from individual motor tests to integrated XY movement:

- Stepper motor and driver connection checks.
- Forward, backward, left and right movement.
- Coordinate-based movement and shape routines, including square, triangle, circle and hexagon paths.
- Frontend/backend integration over UART.
- Addition and demonstration of a home position.
- Final demonstration of XYLO using a PC interface and membrane keyboards.

The report also describes row-wise, corner/diagonal and grid-based keyboard test patterns. These are reported project outcomes, not automated test results included as machine-readable data in this repository.

## Recommended reproducible validation sequence

1. Inspect wiring, motor coil pairs, supply polarity and common ground with power disconnected.
2. Verify the STM32 pin map against the selected CubeMX configuration.
3. Test STEP and DIR logic without driving the mechanical assembly.
4. Verify driver current and microstep settings against the motor and driver documentation.
5. Test each axis separately at low speed with clear travel space.
6. Verify direction, step count and repeatability over a measured distance.
7. Validate homing switches and travel limits before enabling longer movements.
8. Test serial commands and feedback using a documented command table.
9. Only then test keyboard positioning and key actuation.

## Challenges documented during the internship

The internship report records several practical issues:

- UART communication problems caused by baud-rate, serial-setting and wiring mismatches.
- Selecting a suitable driver for the NEMA 17 motors and sourcing a suitable power supply.
- Belt alignment and tension affecting smooth movement and causing missed steps.
- Incorrect motor coil-pair connections producing unexpected motor behaviour.
- Software issues involving direction logic, delays and step sequences.
- Coordination and task overlap before the team divided responsibilities into hardware and software sub-teams.

## Engineering lessons

The report emphasizes debugging hardware and software together, validating individual modules before integration, maintaining clean power distribution, using limit switches for homing and keeping daily technical records. These remain useful practices when continuing the prototype.