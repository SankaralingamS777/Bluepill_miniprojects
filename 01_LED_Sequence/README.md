# 01 - LED Sequence

## Project Overview
A simple LED sequencing project using the STM32 Blue Pill (STM32F103C8T6). Three LEDs turn ON one after another in a repeating sequence.

## Objective
- Understand GPIO output configuration.
- Control multiple LEDs using digital output pins.
- Learn arrays and loops in Arduino IDE C++.
- Understand sequential LED operation.

## Components Required
- STM32 Blue Pill (STM32F103C8T6)
- 3 LEDs
- 3 current-limiting resistors (220Ω–330Ω)
- Breadboard
- Jumper wires
- STLink-V2

## Pin Configuration

| LED | STM32 Pin |
|---|---|
| LED 1 | PA0 |
| LED 2 | PA1 |
| LED 3 | PA2 |

## Circuit Connections
- PA0 → Resistor → LED 1 anode
- PA1 → Resistor → LED 2 anode
- PA2 → Resistor → LED 3 anode
- All LED cathodes → GND

## Working Principle
The STM32 Blue Pill controls three LEDs through its GPIO output pins. The program uses an array to store the LED pins and a loop to turn them ON one by one.

After each LED activation, a delay is introduced before moving to the next LED. The sequence repeats continuously.

## Software
- Arduino IDE

## Concepts Learned
- GPIO output
- DigitalWrite()
- pinMode()
- Arrays
- For loops
- Timing using delay()

## Author
Sankaralingam S
