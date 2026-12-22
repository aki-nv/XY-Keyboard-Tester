# Testing workflow

The intended application is to position a keyboard-testing mechanism at defined locations on a keyboard and support repeatable actuation tests.

## Proposed test sequence

1. Secure and align the keyboard in a repeatable fixture.
2. Establish the X and Y home references.
3. Move the carriage to a defined test position.
4. Trigger the keyboard actuation mechanism.
5. Record the key position and observed response.
6. Repeat across the selected key positions.
7. Review missed actuations, positioning variation and mechanical anomalies.

## Measurements to collect

| Metric | How to validate |
|---|---|
| X/Y travel | Measure usable travel on each axis |
| Position repeatability | Return to the same point over repeated cycles |
| Steps per mm | Calibrate against measured carriage displacement |
| Missed steps | Compare commanded motion with physical position |
| Key actuation | Confirm the intended key is pressed and released |
| Cycle consistency | Repeat the same test sequence and compare outcomes |

## Current status

The committed firmware demonstrates a programmed two-motor movement sequence. It does not yet include homing, limit-switch safety, calibrated coordinates, key-actuation sensing or automated pass/fail reporting. Those should be added and validated before describing the prototype as a fully automated keyboard tester.
