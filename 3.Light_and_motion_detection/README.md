# LDR and IR-Based Alert System

## Project Overview
This project uses an LDR sensor module and an IR obstacle detection sensor module with the STM32 Blue Pill (STM32F103C8T6).

The LDR module detects changes in ambient light and automatically controls an LED. The IR sensor detects nearby objects and activates a buzzer as an alert.

## Components Required
- STM32F103C8T6 Blue Pill
- LDR Sensor Module
- IR Obstacle Detection Sensor Module
- LED
- 220Ω Resistor
- Buzzer
- Breadboard
- Jumper Wires

## Pin Connections

| Component | Blue Pill Pin |
|---|---|
| LDR DO | PA0 |
| LDR VCC | 3.3V |
| LDR GND | GND |
| IR OUT | PA1 |
| IR VCC | 3.3V |
| IR GND | GND |
| LED Anode (+) | PB0 through 220Ω resistor |
| LED Cathode (-) | GND |
| Vcc (+) | 3.3V |
|I/O|PA7|
| GND (-) | GND |

*Use a suitable low-current 3.3V buzzer or a transistor driver if required.

## Working Principle

### 1. LDR Sensor
- Detects changes in surrounding light intensity.
- In the tested module configuration, darkness produces HIGH at the digital output.
- The LED turns ON in darkness.
- The LED turns OFF in bright light.

### 2. IR Sensor
- Detects nearby objects using reflected infrared light.
- When an object is detected, the digital output becomes HIGH in the tested configuration.
- The buzzer turns ON.
- When no object is detected, the buzzer turns OFF.

## Program Logic

- `digitalRead()` reads the sensor outputs.
- `digitalWrite()` controls the LED and buzzer.
- `if-else` statements implement the decision-making logic.
- Separate functions handle each sensor independently.
- The main loop continuously monitors both sensors.

## Software Used
- Arduino IDE
- STM32 Arduino Core
- C++

## Applications
- Automatic night lighting
- Basic object detection
- Security alert systems
- Sensor-based automation

## Learning Outcomes
- Interfacing multiple digital sensors with STM32.
- Understanding digital GPIO input and output.
- Implementing conditional statements.
- Using functions for modular programming.
- Building a basic sensor-based automation system.

## Author
Sankaralingam S