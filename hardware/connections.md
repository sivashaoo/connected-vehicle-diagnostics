# Hardware connections
Bench-only Arduino Uno, externally powered DS18B20 (three-wire mode).

| Signal | Connection |
|---|---|
| DS18B20 DQ | D2 |
| DS18B20 VDD | 5 V (verify probe rating) |
| DS18B20 GND | GND |
| Pull-up | 4.7 kΩ between DQ and 5 V |
| LED anode | D8 through 330 Ω |
| LED cathode | GND |

Verify the actual probe pinout; wire colors are not universal. Power via USB. No vehicle battery, CAN or OBD connection. Test with safe controlled temperatures or temporarily lower thresholds to room temperature. Disconnect power before rewiring.