# Connected Vehicle Diagnostics — Bench Prototype
Arduino Uno and DS18B20 temperature monitoring demonstration.

![Circuit diagram](hardware/circuit-diagram.svg)

## Features
Temperature readings, normal/warning/critical/sensor-fault states, 3 °C hysteresis, alert LED and CSV serial output with uptime and fault transition counts.

## Setup
Install OneWire and DallasTemperature in Arduino IDE. Open [VehicleDiagnostics.ino](VehicleDiagnostics/VehicleDiagnostics.ino), select Arduino Uno and follow the [wiring guide](hardware/connections.md). Serial Monitor: 9600 baud.

## Limitations
70/80 °C thresholds are illustrative, not vehicle safety limits. CSV is streamed locally; no persistent storage, remote connection, CAN, OBD-II or other vehicle sensors. Sensor validity checks do not detect every failure. Counters reset on reboot. Compilation and hardware testing pending. Do not connect to vehicle wiring.

Author: Sivasahoo
