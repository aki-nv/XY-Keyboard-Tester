# XYLO — XY Keyboard Testing Jig

XYLO is an automated keyboard-testing prototype developed during an eight-week internship at **Keetronics (India) Pvt. Ltd.**, Pune. The project repurposed the motion platform of a MakerBot Replicator 5th Generation 3D printer to position a mechanical test actuator over keyboard locations.

The intended workflow combines a PC-based Python interface, UART command communication, an STM32 controller, stepper drivers and a belt-driven XY mechanism. The internship report and presentation describe a final demonstration involving manual position control, shape-based motion and keyboard testing.

> **Source-code status:** This repository contains several firmware snapshots, including an early GPIO step-pulse experiment. The uploaded source does not, by itself, demonstrate every feature described in the internship report. See [implementation status](docs/implementation-status.md) before attempting to build or operate the machine.

## Project at a glance

- **Project name:** XYLO — XY Keyboard Testing Jig
- **Host organisation:** Keetronics (India) Pvt. Ltd.
- **Internship period:** 2 June–25 July 2025 (eight weeks, as recorded in the daily log)
- **Controller platform described:** STM32 NUCLEO-G070RB
- **Motion platform:** Repurposed MakerBot Replicator 5th Gen chassis, rails, pulleys and belts
- **Motors and drivers described:** Two NEMA 17 stepper motors and TB6600 drivers
- **PC interface described:** Python Tkinter + PySerial
- **Serial link described:** UART, 9600 baud

## System architecture

```mermaid
flowchart LR
    A[Python GUI<br/>Tkinter + PySerial] <-->|UART commands and status<br/>9600 baud| B[STM32 controller]
    B -->|STEP / DIR| C[TB6600 drivers]
    C --> D[NEMA 17 X motor]
    C --> E[NEMA 17 Y motor]
    D --> F[Belt-driven XY carriage]
    E --> F
    F --> G[Keyboard test position]
    H[Homing / limit switches<br/>described in report] --> B
```

The project goal was to move to selected key locations, actuate keys through a test mechanism, and support repeatable checks. The report describes a homing system and PC-driven test patterns. The uploaded firmware snapshots are not a complete implementation of that whole architecture.

## Hardware

- Repurposed MakerBot Replicator 5th Gen frame and linear-motion assembly
- Two NEMA 17 stepper motors
- Two TB6600 stepper motor drivers
- 12 V / 3 A supply, as specified in the internship presentation
- STM32 NUCLEO-G070RB controller
- Keyboard mounting and test fixture

Verify the physical machine's actual wiring, driver settings, supply ratings and controller revision before applying power.

## Software

The internship presentation describes a Python desktop GUI built with Tkinter and PySerial. Button actions send single-character commands to the STM32 over UART. The report describes command decoding, axis movement routines, homing and pattern-based movement. The exact command map and final GUI source are not included in this repository yet.

## Repository guide

- [Project architecture and scope](docs/project-overview.md)
- [Internship activity timeline](docs/internship-timeline.md)
- [Hardware and mechanical setup](docs/mechanical-setup.md)
- [Electronics and wiring notes](docs/electronics.md)
- [Firmware inventory and limitations](docs/implementation-status.md)
- [Testing, validation and challenges](docs/testing-workflow.md)
- [Firmware directory](firmware/README.md)
- [Images and media](images/README.md)

## Development history

The internship progressed from STM32/C fundamentals and communication protocols to KiCad circuit exercises, then to the XYLO prototype. The daily record lists stepper-driver tests, directional motion, square/triangle/circle/hexagon paths, frontend-backend integration and the final demonstration.

## Safety and reproducibility

Do not run an unverified motion sequence on the physical platform. Confirm motor coil pairs, driver current and microstep settings, common ground, supply polarity, axis direction, travel clearance and emergency power isolation. Homing switches and travel limits should be validated before unattended operation.

## Credits

Developed as a four-student internship team at Keetronics (India) Pvt. Ltd. The internship presentation names Atharva Kalawar, Naman Vangani, Mahi Honkarpe and Swarali Desai. This repository is maintained as Naman Vangani's technical portfolio record.