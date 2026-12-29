# Connected Vehicle Diagnostics — Bench Prototype
Arduino Uno and DS18B20 temperature monitoring demonstration.

![Circuit diagram](hardware/circuit-diagram.svg)

## Components Required

| Quantity | Component | Purpose |
| --- | --- | --- |
| 1 | Arduino Uno | Controller |
| 1 | DS18B20 three-wire probe rated for 5 V | Bench temperature input |
| 1 | 4.7 kΩ resistor | Data pull-up |
| 1 | LED and 330 Ω resistor | Alert |
| 1 | USB cable / suitable USB power supply | Board power and programming |
| As needed | Breadboard and jumper wires | Low-voltage bench connections |

## Features
Temperature readings, normal/warning/critical/sensor-fault states, 3 °C hysteresis, alert LED and CSV serial output with uptime and fault transition counts.

## Setup
Install OneWire and DallasTemperature in Arduino IDE. Open [VehicleDiagnostics.ino](VehicleDiagnostics/VehicleDiagnostics.ino), select Arduino Uno and follow the [wiring guide](hardware/connections.md). Serial Monitor: 9600 baud.

## Limitations
70/80 °C thresholds are illustrative, not vehicle safety limits. CSV is streamed locally; no persistent storage, remote connection, CAN, OBD-II or other vehicle sensors. Sensor validity checks do not detect every failure. Counters reset on reboot. Compilation and hardware testing pending. Do not connect to vehicle wiring.

Author: Sivasahoo
