# XYLO project overview

## Objective

XYLO (XY Keyboard Testing Jig) was conceived as a programmable platform for automated keyboard testing. Its purpose was to position a mechanical press over selected keys on a membrane keyboard, simulate key presses and support repeatable quality checks.

The project was motivated by Keetronics' work in customised keyboard and human-machine-interface products. The internship presentation describes the goal as reducing manual effort and improving precision, efficiency and consistency in quality checks.

## Physical platform

The internship report and presentation identify the donor platform as a MakerBot Replicator 5th Generation 3D printer. Its frame, guide rails, timing pulleys and belt-driven motion assembly were reused. Two NEMA 17 stepper motors drove the X and Y axes.

The documented electronics comprise an STM32-based controller and two TB6600 stepper drivers. The presentation specifies a 12 V / 3 A supply. Confirm the exact physical wiring and component labels against the prototype before reproducing the setup.

## Control concept

The documented software architecture has two main layers:

1. **PC frontend:** A Python interface using Tkinter and PySerial. User actions are mapped to command characters and transmitted through a serial COM port.
2. **Embedded backend:** An STM32 receives serial commands, decodes them and runs motor movement routines that generate step and direction signals.

The presentation specifies UART at 9600 baud and gives examples of single-character commands such as position/button actions, an all-cycle action and a home action. It does not provide a complete authoritative command table or the original GUI source code.

## Intended operating sequence

1. Connect the PC interface to the STM32 serial port.
2. Establish a known reference position using the documented homing concept.
3. Select a key position or a test pattern from the interface.
4. Translate the command into X/Y motor movement.
5. Position the mechanical press over the target key and actuate it.
6. Return to a known position and review feedback.

The internship report describes row-wise, diagonal and grid-based testing, along with manual control and shape patterns. The actual key-actuation and sensing implementation should be confirmed from hardware evidence and source files before describing it as a complete automatic pass/fail tester.

## Team and work context

The internship presentation describes a four-person team. During the project phase, work was divided into hardware and software sub-teams: mechanical structure, motor drivers and electrical integration on one side; PC interface, UART and STM32 backend logic on the other. The report also notes cross-team debugging and validation.

## Project outcome

The internship report records a final demonstration to Keetronics engineers and mentors, including PC-based manual movement, shape patterns, homing and testing on membrane keypads. This is the reported internship outcome; it should not be conflated with the capabilities of any one source snapshot currently checked into this repository.