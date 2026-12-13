# TMP36 Temperature Alert System 🌡️

## Project Overview
The TMP36 Temperature Alert System is an Arduino-based project that monitors temperature using a TMP36 analog temperature sensor. It displays real-time temperature readings through the Serial Monitor and activates an LED when the temperature exceeds a predefined threshold.

## Components Used
- Arduino UNO
- TMP36 Temperature Sensor
- LED
- 220Ω Resistor
- Breadboard
- Jumper Wires

## Circuit Connections

| Component | Arduino Connection |
|---|---|
| TMP36 Vs | 5V |
| TMP36 Vout | A0 |
| TMP36 GND | GND |
| LED Anode | Digital Pin 13 through 220Ω resistor |
| LED Cathode | GND |

## Working Principle
1. The TMP36 sensor measures the surrounding temperature.
2. Arduino reads the sensor's analog output through pin A0.
3. The analog value is converted into a temperature reading in Celsius.
4. The temperature is displayed in the Serial Monitor.
5. If the temperature exceeds 30°C, the LED turns ON and a warning message is displayed.
6. Otherwise, the LED remains OFF and the system displays "Temperature Normal".

## Temperature Alert Condition

- Temperature ≤ 30°C: Normal condition – LED OFF.
- Temperature > 30°C: High-temperature alert – LED ON.

## Simulation
This project was designed and tested using **Tinkercad Circuits**.

## Project Files
- `temperature_alert.ino` – Arduino source code.
- `circuit_diagram.png` – Circuit connection diagram.
- `output_normal.png` – Normal temperature output screenshot.
- `high_temperature_alert.png` – High-temperature alert screenshot.

## Skills Learned
- Arduino programming
- Analog sensor interfacing
- Temperature measurement
- Conditional statements
- Serial Monitor debugging
- Circuit simulation using Tinkercad

## Conclusion
This project demonstrates a basic temperature monitoring and alert system using Arduino UNO and a TMP36 sensor. It provides a simple example of sensor interfacing and threshold-based alert generation.
