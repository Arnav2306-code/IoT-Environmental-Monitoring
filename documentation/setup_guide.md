# Project Setup Guide

## 1. Requirements

- Wokwi account.
- ESP32 DevKit V1 simulation.
- DHT22 sensor.
- LDR.
- 10 kΩ resistor.
- Internet connection.

## 2. Open the Simulation

Open the Wokwi simulation using the project link provided in the main README file.

## 3. Configure the Circuit

Verify the following connections:

### DHT22
- VCC → 3.3V
- DATA → GPIO 22
- GND → GND

### LDR
- One terminal → 3.3V
- Other terminal → GPIO 34 junction
- 10 kΩ resistor between GPIO 34 junction and GND

## 4. Configure the Software

The project uses the DHTesp library for interfacing with the DHT22 sensor.

Ensure the ThingSpeak Write API Key is configured in the firmware before running the simulation.

**Security:** Never publish your actual API key in a public repository.

## 5. Run the Simulation

1. Start the Wokwi simulation.
2. Open the Serial Monitor.
3. Observe temperature, humidity, and light ADC readings.
4. Verify Wi-Fi connectivity.
5. Check successful data transmission to ThingSpeak.

## 6. Verify Cloud Data

Open the configured ThingSpeak channel and check the three graphs:

- Temperature.
- Humidity.
- Light intensity.

The firmware is configured to upload readings approximately every 20 seconds.
