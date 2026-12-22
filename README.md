# XY Keyboard Tester

An X–Y motion platform developed to support repeatable keyboard testing by moving a test mechanism across defined positions on a keyboard.

The prototype was assembled using components salvaged from a MakerBot Replicator 3D-printer chassis, including two NEMA 17 stepper motors and the associated motion hardware.

## Project goals

- Provide controlled movement along X and Y axes.
- Reuse available motion-system components.
- Support repeatable positioning during keyboard tests.
- Document the mechanical, electrical and control-system integration.

## System overview

```mermaid
flowchart TB
  A[Motion command] --> B[Controller / motion electronics]
  B --> C[X-axis motor]
  B --> D[Y-axis motor]
  C --> E[X-axis movement]
  D --> F[Y-axis movement]
  E --> G[Test position]
  F --> G
```

## Hardware

- X–Y mechanical frame adapted from a 3D-printer chassis
- Two NEMA 17 stepper motors
- Stepper-driver electronics
- Power supply from the salvaged system
- Keyboard under test

## Repository structure

```text
XY-Keyboard-Tester/
├── docs/
│   ├── mechanical-setup.md
│   ├── electronics.md
│   └── testing-workflow.md
├── firmware/
│   └── README.md
├── images/
│   └── README.md
└── README.md
```

## Current documentation status

This repository records the prototype concept and known hardware. Add actual wiring diagrams, controller details, firmware, calibration measurements and test results as they are verified.

## Safety and testing

Verify motor-driver current limits, supply voltage, grounding, mechanical travel limits and emergency-stop behavior before operating the platform.
