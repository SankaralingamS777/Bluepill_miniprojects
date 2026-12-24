## 02 - LED Control Using Push Button

## Project Overview
An interactive LED control project using the STM32 Blue Pill (STM32F103C8T6). The project uses three LEDs and a push button to understand digital input and output operations.

## Objective
- Understand GPIO input and output.
- Control LEDs using a push button.
- Learn digital input reading.
- Understand button-based control logic.

## Components Required
- STM32 Blue Pill (STM32F103C8T6)
- 3 LEDs
- 3 current-limiting resistors (220Ω–330Ω)
- Push button
- Breadboard
- Jumper wires
- USB cable

## Pin Configuration

| Component | STM32 Pin |
|---|---|
| LED 1 | PA0 |
| LED 2 | PA1 |
| LED 3 | PA2 |
| Push Button | Exact pin to be documented from the project code |

## Circuit Connections
- LED 1, LED 2 and LED 3 are connected to their respective GPIO output pins through current-limiting resistors.
- The push button is connected to a GPIO input pin.
- The button's other terminal is connected according to the input configuration used in the program.

## Working Principle
The STM32 Blue Pill reads the push button state through a GPIO input pin and controls the LEDs according to the programmed logic.

The project demonstrates how an external input can be used to control LED output.

## Software
- Arduino IDE

## Concepts Learned
- GPIO input and output
- DigitalRead()
- DigitalWrite()
- Push-button interfacing
- Conditional statements
- Input reading and response time

## Author
Sankaralingam S