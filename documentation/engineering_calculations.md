# Engineering Calculations and Principles

This document explains the electrical and embedded-system concepts used in the IoT-Based Environmental Monitoring System.

## 1. LDR Voltage Divider

An LDR changes its resistance depending on the intensity of incident light.

A 10 kΩ resistor is connected with the LDR to form a voltage-divider circuit.

### Circuit Configuration
- Supply voltage: 3.3 V
- LDR resistance: Variable
- Fixed resistance: 10 kΩ
- Output: GPIO 34

### Voltage Divider Equation

Vout = Vin × Rfixed / (RLDR + Rfixed)

Substituting the circuit values:

Vout = 3.3 × 10000 / (RLDR + 10000)

### Working

- When light intensity increases, LDR resistance decreases.
- Consequently, output voltage increases.
- When light intensity decreases, LDR resistance increases.
- Consequently, output voltage decreases.

## 2. ESP32 Analog-to-Digital Conversion

The ESP32 converts the analog voltage from the LDR circuit into a digital value using its ADC.

### ADC Resolution

The ADC is configured for 12-bit resolution.

Maximum theoretical digital value:

ADCmax = 2^12 - 1 = 4095

Therefore, the nominal digital range is 0–4095.

### Approximate Voltage Conversion

Vout ≈ (ADC Reading / 4095) × 3.3 V

Note: This is an idealized approximation. Actual ESP32 ADC readings can be affected by nonlinearity, attenuation settings, and calibration.

## 3. Data Transmission Interval

The firmware is configured to upload sensor readings approximately every 20 seconds.

### Upload Frequency

f = 1 / T

Where:

T = 20 seconds

Therefore:

f = 1 / 20 = 0.05 Hz

The system is designed for periodic environmental monitoring rather than high-speed data acquisition.

## 4. Sensor Parameters

| Sensor | Measured Parameter | Output Type |
|---|---|---|
| DHT22 | Temperature | Digital |
| DHT22 | Relative Humidity | Digital |
| LDR | Light-dependent resistance | Analog circuit voltage |

## 5. Summary

The project demonstrates the practical application of voltage-divider circuits, analog-to-digital conversion, digital sensor interfacing, and periodic wireless data transmission in an IoT-based embedded system.
