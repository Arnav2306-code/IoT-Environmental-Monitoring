# Component Details

## 1. ESP32 Development Board

The ESP32 is the main microcontroller used in this project. It is responsible for collecting sensor readings, processing the data, and transmitting it to the cloud platform.

### Key Features
- 32-bit microcontroller.
- Built-in Wi-Fi and Bluetooth connectivity.
- Digital GPIO pins.
- Analog-to-Digital Converter (ADC).
- Supports Arduino IDE programming.

### Role in This Project
- Reads temperature and humidity data from DHT22.
- Reads analog values from the LDR circuit.
- Connects to Wi-Fi.
- Sends sensor readings to ThingSpeak using HTTP requests.

## 2. DHT22 Temperature and Humidity Sensor

The DHT22 is a digital sensor used to measure ambient temperature and relative humidity.

### Working Principle
The sensor uses a humidity-sensitive capacitive element and a temperature-sensitive measurement element. Its internal circuitry processes the measurements and transmits digital data to the microcontroller.

### Role in This Project
- Measures temperature in degrees Celsius.
- Measures relative humidity as a percentage.
- Sends digital readings to ESP32 through GPIO 22.

## 3. LDR (Light Dependent Resistor)

An LDR is a photoresistor whose resistance changes according to the intensity of incident light.

### Working Principle
- In brighter conditions, the resistance of the LDR decreases.
- In darker conditions, its resistance increases.

### Role in This Project
The LDR is used to detect changes in surrounding light conditions.

It is connected to the ESP32 through a voltage-divider circuit.

## 4. Voltage Divider Circuit

A voltage divider is used to convert the changing resistance of the LDR into a measurable voltage.

### Circuit Configuration

- LDR is connected between 3.3V and the output junction.
- A 10 kΩ resistor is connected between the output junction and GND.
- The junction is connected to GPIO 34 of ESP32.

### Working

The output voltage depends on the resistance of the LDR.

When light intensity increases, LDR resistance decreases, causing the junction voltage to increase in this particular circuit arrangement.

The ESP32 measures this voltage through its ADC.

## 5. Analog-to-Digital Converter (ADC)

An ADC converts an analog voltage into a digital value that can be processed by a microcontroller.

### Role in This Project

The ESP32 ADC is used to read the analog voltage produced by the LDR voltage-divider circuit.

- Analog input pin: GPIO 34.
- ADC resolution configured: 12 bits.
- Nominal digital reading range: 0–4095.

The resulting value is used as a raw light-intensity reading.

## 6. Wi-Fi Communication

The ESP32 uses its built-in Wi-Fi functionality to connect to a wireless network.

### Role in This Project

Wi-Fi provides the communication link between the ESP32 and the ThingSpeak cloud platform.

## 7. HTTP Communication

HTTP (Hypertext Transfer Protocol) is used to transmit sensor readings to the ThingSpeak API.

### Role in This Project

The ESP32 constructs an HTTP GET request containing:
- Temperature.
- Humidity.
- Light ADC reading.

The request is sent to the ThingSpeak update endpoint.

## 8. ThingSpeak Cloud Platform

ThingSpeak is an IoT cloud platform used for collecting, storing, and visualizing sensor data.

### Role in This Project

- Receives sensor readings from ESP32.
- Stores readings in channel fields.
- Displays temperature, humidity, and light readings through separate graphs.
- Provides access to recorded channel data.

## 9. Breadboard and Jumper Wires

The breadboard is used for assembling the circuit without permanent soldering.

Jumper wires establish electrical connections between the ESP32, sensors, power rails, and ground.

## 10. Summary

Each component performs a specific function in the environmental monitoring system. Together, they enable sensor data acquisition, processing, wireless communication, and cloud-based visualization.
