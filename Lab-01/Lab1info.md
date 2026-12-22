# Lab 1: Arduino IDE Setup and Button-Controlled LED

**Course:** CPE4010 – Sensors, Actuators and Integration  
**Platform:** Arduino Mega 2560  
**Programming Language:** C++ (Arduino)

---

## Overview

This lab introduces fundamental concepts of embedded systems programming using the Arduino Mega 2560. The exercises explore digital input/output, pulse-width modulation (PWM), and basic control logic through interactions between pushbuttons, potentiometers, and LEDs.

The objective was to establish communication between the Arduino board and development environment while implementing basic hardware control systems.

## Tasks & Implementations

### Task 1: Arduino IDE Setup
- Configured the Arduino IDE for the Arduino Mega 2560.
- Established communication between the computer and development board.
- Uploaded and executed an introductory Arduino sketch.

### Task 2: PWM Output with Potentiometer
- Implemented analog input using a potentiometer.
- Used PWM output to control LED brightness.
- Explored the relationship between analog input values and output intensity.

### Task 3: Button-Controlled LED
- Implemented digital input using a pushbutton.
- Configured LED output based on button state.
- Explored basic conditional control logic.

### Task 4: Modified Dual-LED Logic
- Expanded the circuit to include two LEDs.
- Implemented button-dependent LED behavior.
- Developed timed LED control logic with an incrementing delay cycle.
- Used conditional statements and loops to manage the behavior of the circuit.

## Hardware Components

- Arduino Mega 2560
- Breadboard
- Pushbutton
- Potentiometer
- Red LED
- Green LED
- 220Ω resistor
- 10kΩ resistor
- Jumper wires

## Concepts Demonstrated

- Digital GPIO input and output
- Analog input
- Pulse-width modulation (PWM)
- Pushbutton input and pull-down resistors
- Conditional statements
- Looping and timing logic
- Hardware/software integration

## Key Takeaways

This lab reinforced the relationship between inputs and outputs in embedded systems. A pushbutton can function as a basic digital input, while an LED acts as an output device responding to the programmed control logic.

The exercises also demonstrated how analog inputs, digital signals, and timing mechanisms can be combined to create simple interactive hardware systems.

## Repository Contents

```text
Lab-01-Arduino-Button-LED/
├── README.md
├── src/
│   ├── task-01-hello-world/
│   ├── task-02-pwm-potentiometer/
│   ├── task-03-button-led/
│   └── task-04-dual-led-logic/
├── images/
└── datasheet/
```

- `src/` – Arduino source code for each task.
- `images/` – Circuit photographs and implementation screenshots.
- `datasheet/` – Completed lab datasheet.

## Development Environment

- Arduino IDE
- Arduino Mega 2560
