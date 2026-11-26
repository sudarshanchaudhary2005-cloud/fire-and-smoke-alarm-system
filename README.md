# Fire and Smoke Alarm System

An embedded fire and smoke detection system built with Embedded C (Arduino framework) that continuously monitors flame and smoke sensors and triggers real-time buzzer and Serial Monitor alerts.

## Features
- **Dual-Sensor Monitoring**: Reads analog values from both a flame sensor and a smoke sensor every 500 ms.
- **Threshold-Based Detection**: Flags fire when readings drop below `300` and smoke when readings exceed `520`.
- **Real-Time Alerts**: Activates a buzzer and prints specific status messages (`Fire`, `Smoke`, `Fire AND Smoke`, or `System is OK`) over Serial (`9600` baud).

## Hardware Components
- Microcontroller (STM32 / Arduino-compatible board)
- Flame Sensor (analog output)
- Smoke / Gas Sensor (e.g., MQ-2, analog output)
- Buzzer
- Jumper wires & breadboard

## Pin Configuration

| Component     | Pin   | Mode   |
|---------------|-------|--------|
| Flame Sensor  | `A0` (`PA0`)  | INPUT  |
| Smoke Sensor  | `A1` (`PA1`)  | INPUT  |
| Buzzer        | `PC13`        | OUTPUT |

*(Note: If using a standard Arduino Uno instead of an STM32 board, change `BUZZER_PIN` from `PC13` to a digital pin such as `8`.)*

## How to Run
1. Connect the flame sensor, smoke sensor, and buzzer according to the pin configuration table.
2. Open `fire_alarm.ino` in the **Arduino IDE**.
3. Select your target board and COM port, then click **Upload**.
4. Open the **Serial Monitor** at `9600` baud to view live sensor values and alert status.
