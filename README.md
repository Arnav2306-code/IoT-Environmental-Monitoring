# IoT-Based Environmental Monitoring System Using ESP32

An IoT-based environmental monitoring system that collects temperature, humidity, and light-intensity data using sensors connected to an ESP32 microcontroller and transmits the readings to the ThingSpeak cloud platform for remote monitoring and visualization.

> **Project Status:** Simulation completed successfully. Physical hardware prototype is currently in development.

## 1. Project Overview

Environmental monitoring is important for understanding and observing surrounding environmental conditions.

This project uses an ESP32 microcontroller integrated with a DHT22 temperature and humidity sensor and an LDR (Light Dependent Resistor) to monitor environmental parameters.

The collected sensor readings are transmitted wirelessly through Wi-Fi to ThingSpeak, where the data is stored and displayed through graphical visualizations.

## 2. Project Objectives

- Measure ambient temperature.
- Monitor relative humidity.
- Measure surrounding light intensity.
- Acquire sensor data using an ESP32.
- Transmit sensor readings to a cloud platform using Wi-Fi.
- Visualize environmental data through a cloud-based dashboard.

## 3. Components Used

| Component | Purpose |
|---|---|
| ESP32 DevKit V1 | Main microcontroller and Wi-Fi communication |
| DHT22 | Temperature and humidity measurement |
| LDR | Light-intensity sensing |
| 10 kΩ resistor | LDR voltage-divider circuit |
| Breadboard | Circuit prototyping |
| Jumper wires | Electrical connections |

**Simulation platform:** Wokwi  
**Cloud platform:** ThingSpeak

## 4. System Architecture

The system follows this data flow:

1. DHT22 measures temperature and humidity.
2. LDR senses surrounding light intensity.
3. ESP32 reads the digital and analog sensor outputs.
4. ESP32 connects to Wi-Fi.
5. Sensor readings are transmitted to ThingSpeak using HTTP requests.
6. ThingSpeak stores and visualizes the received data.

## 5. Circuit Connections

### DHT22 Sensor

| DHT22 Pin | ESP32 Connection |
|---|---|
| VCC | 3.3V |
| DATA | GPIO 22 |
| GND | GND |

### LDR Sensor

The LDR is connected using a voltage-divider arrangement.

- One terminal of the LDR is connected to 3.3V.
- The other terminal is connected to GPIO 34.
- A 10 kΩ resistor connects the GPIO 34 junction to GND.

GPIO 34 is used as an analog input to measure the voltage variation caused by changes in light intensity.

## 6. Software and Technologies

- **Arduino C++:** Firmware development.
- **Wokwi:** ESP32 circuit simulation.
- **Wi-Fi:** Wireless connectivity.
- **HTTP:** Communication with the cloud platform.
- **ThingSpeak:** Cloud data storage and visualization.
- **DHTesp Library:** DHT22 sensor interfacing.

## 7. Cloud Integration

ThingSpeak is used to receive and visualize the sensor readings.

The channel contains three fields:

| Channel Field | Parameter |
|---|---|
| Field 1 | Temperature (°C) |
| Field 2 | Humidity (%) |
| Field 3 | Light Intensity (Raw ADC Reading) |

The ESP32 sends data to ThingSpeak at an interval of approximately 20 seconds.

## 8. Simulation Results

The complete sensor-to-cloud data transmission was successfully tested using Wokwi.

The following operations were verified:

- Successful ESP32 initialization.
- Successful Wi-Fi connection.
- Temperature and humidity readings from DHT22.
- Analog readings from the LDR.
- Successful HTTP requests to ThingSpeak.
- Successful storage of sensor readings in the cloud.
- Visualization of the received data through three graphs.

Nine successful entries were verified in the ThingSpeak channel during testing.

### Simulation Screenshots

**Wokwi Circuit**

![Wokwi Circuit](images/wokwi_simulation.png)

**Serial Monitor Output**

![Serial Monitor](images/serial_monitor.png)

**ThingSpeak Dashboard**

![ThingSpeak Dashboard](images/thingspeak_dashboard.png)

## 9. Interactive Simulation

The project was initially developed and tested using Wokwi.

**Open the simulation:** [ESP32 Environmental Monitoring System](https://wokwi.com/projects/482726697492050945)

## 10. Future Improvements

- Implement and test the physical hardware prototype.
- Perform real-world environmental measurements.
- Improve dashboard visualization.
- Develop a dedicated web-based monitoring interface.
- Introduce additional environmental sensors.
- Explore automated alerts based on predefined environmental thresholds.

## 11. Project Status

**Simulation: Completed**

The ESP32-based environmental monitoring system has been successfully simulated using Wokwi. Sensor readings are transmitted to the ThingSpeak cloud platform over Wi-Fi and visualized through a dashboard.

**Physical Implementation: In Progress**

The physical prototype using an ESP32, DHT22 sensor, and LDR sensor is planned. Hardware testing and real-world validation will be documented in a future update.

| Development Stage | Status |
|---|---|
| Circuit design and simulation | Completed |
| Sensor interfacing in simulation | Completed |
| Wi-Fi connectivity | Completed |
| ThingSpeak cloud integration | Completed |
| Data visualization | Completed |
| Physical hardware implementation | In progress |
| Real-world testing | Upcoming |

---

## Physical Hardware Implementation

After successfully completing the Wokwi simulation, the project was
implemented and tested using actual ESP32 hardware.

### Physical Prototype

![Physical Prototype](images/physical_prototype.jpeg)

### Circuit Connections

![Circuit Connections](images/circuit_connections.jpeg)

### ThingSpeak Dashboard

The system successfully transmits environmental readings to ThingSpeak
for cloud-based monitoring and visualization.

![ThingSpeak Dashboard](images/thingspeak_dashboard.png)

### Serial Monitor Output

The ESP32 displays sensor readings and HTTP communication status
through the PlatformIO Serial Monitor.

![Serial Monitor](images/serial_monitor.png)

### Complete Working Setup

![Complete Setup](images/complete_setup.jpeg)

## Hardware Implementation Results

- Successfully measured temperature using DHT22.
- Successfully measured humidity using DHT22.
- Successfully measured light intensity using LDR.
- Established Wi-Fi connectivity using ESP32.
- Successfully transmitted sensor readings to ThingSpeak.
- Verified cloud-based visualization of sensor data.

---

**Developed as an Electrical Engineering and IoT learning project.**
