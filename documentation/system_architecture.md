# System Architecture

## 1. Overview

The IoT-Based Environmental Monitoring System follows a sensor-to-cloud architecture. The ESP32 acts as the central processing and communication unit, collecting environmental data and transmitting it to the ThingSpeak cloud platform.

## 2. Architecture and Data Flow

The system consists of four major stages:

### Stage 1: Data Acquisition

Two sensors are used:

- **DHT22:** Measures ambient temperature and relative humidity. It communicates digitally with the ESP32 through GPIO 22.
- **LDR:** Detects changes in surrounding light intensity. It is connected to an analog input through a voltage-divider circuit using a 10 kΩ resistor.

### Stage 2: Data Processing

The ESP32 receives the sensor readings.

- Temperature and humidity are obtained through the DHT22 sensor library.
- Light intensity is measured using the ESP32 ADC through GPIO 34.
- The ADC is configured for 12-bit resolution.

### Stage 3: Wireless Communication

The ESP32 connects to a Wi-Fi network.

After establishing connectivity, it prepares an HTTP GET request containing the three sensor readings and sends the request to the ThingSpeak API.

### Stage 4: Cloud Storage and Visualization

ThingSpeak receives the sensor data and stores it in the configured channel.

Three channel fields are used:

| Field | Parameter |
|---|---|
| Field 1 | Temperature |
| Field 2 | Humidity |
| Field 3 | Light Intensity |

The collected readings are displayed through individual graphs on the ThingSpeak dashboard.

## 3. Complete Data Flow

```text
       DHT22 Sensor
   (Temperature & Humidity)
             |
             |
          GPIO 22
             |
             v
        +---------+
        |         |
        |  ESP32  | <------ LDR Sensor
        |         |         (Light Intensity)
        +---------+              |
             ^                   |
             |                GPIO 34
             |
       Wi-Fi Connection
             |
             v
        HTTP GET Request
             |
             v
       ThingSpeak Cloud
             |
             v
      Data Storage
             |
             v
    Dashboard Visualization
```

## 4. Data Transmission Cycle

The firmware follows a continuous monitoring cycle:

1. Initialize the sensors.
2. Establish Wi-Fi connectivity.
3. Read temperature and humidity from DHT22.
4. Read the analog value from the LDR.
5. Check sensor readings for errors.
6. Construct an HTTP request containing the sensor values.
7. Send the request to ThingSpeak.
8. Check the server response to verify successful data submission.
9. Wait approximately 20 seconds before the next reading cycle.

## 5. Communication Protocols and Interfaces

| Technology | Application |
|---|---|
| GPIO | Digital communication with DHT22 |
| ADC | Analog light-sensor measurement |
| Wi-Fi | Wireless network connectivity |
| HTTP | Sensor data transmission |
| ThingSpeak API | Cloud data submission |

## 6. Important Implementation Details

- GPIO 22 is used as the DHT22 data pin.
- GPIO 34 is used as the LDR analog input.
- A 10 kΩ resistor forms the LDR voltage divider.
- The ESP32 ADC uses 12-bit resolution.
- Sensor readings are transmitted approximately every 20 seconds.
- Invalid DHT22 readings are checked before uploading data.

## 7. Current Implementation

The architecture has been successfully implemented and tested in the Wokwi simulation environment.

The ESP32 successfully reads the sensors, connects to Wi-Fi, and transmits data to ThingSpeak for cloud-based monitoring.

Physical hardware implementation and real-world validation are the next development stages.
