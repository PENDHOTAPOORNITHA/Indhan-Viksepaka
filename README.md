# Indhan Viksepaka

### Intelligent Fuel Monitoring & Safety System

![Arduino](https://img.shields.io/badge/Arduino-00979D?style=flat-square&logo=arduino&logoColor=white)
![C++](https://img.shields.io/badge/C%2B%2B-00599C?style=flat-square&logo=cplusplus&logoColor=white)
![IoT](https://img.shields.io/badge/IoT-Embedded_Systems-orange?style=flat-square)
![GSM](https://img.shields.io/badge/Communication-GSM-blue?style=flat-square)
![HX711](https://img.shields.io/badge/Sensor-HX711-purple?style=flat-square)
![Status](https://img.shields.io/badge/Status-Prototype-green?style=flat-square)

## Overview

Indhan Viksepaka is an Arduino-based intelligent fuel monitoring prototype designed to explore real-time fuel weight measurement, remote monitoring, and automated safety alerts.

The system integrates a load cell, HX711 amplifier, LCD display, and GSM communication module to measure weight, process sensor readings, display information locally, and transmit SMS notifications.

By combining embedded systems, sensor technology, and cellular communication, Indhan Viksepaka explores an affordable approach to fuel monitoring and protection without requiring Wi-Fi connectivity.

## Hardware Prototype

<p align="center">
  <img src="assets/img%201.jpeg" width="65%" alt="Prototype View 1">
</p>

<p align="center">
  <img src="https://raw.githubusercontent.com/PENDHOTAPOORNITHA/Indhan-Viksepaka/main/assets/img%202.png" width="48%" alt="Prototype View 2">
  <img src="assets/img%203.jpeg" width="48%" alt="Prototype View 3">
</p>

<p align="center">
  <i>Physical prototype and hardware implementation of Indhan Viksepaka.</i>
</p>



## Problem Statement

The storage and transportation of fuels present significant challenges related to unauthorized usage, fuel loss, leakage, and operational safety.

Conventional monitoring systems may lack affordable real-time measurement and remote notification capabilities, particularly in locations with limited internet connectivity.

Indhan Viksepaka explores a sensor-based monitoring approach that combines weight measurement and GSM communication to support improved fuel management and early identification of potential abnormalities.

## Objectives

- Enable continuous weight monitoring using load cell technology.
- Process sensor readings through an Arduino microcontroller.
- Display weight measurements in real time.
- Enable remote SMS notifications through GSM communication.
- Reduce dependence on manual fuel monitoring.
- Explore fuel loss and unauthorized usage detection.
- Establish a foundation for intelligent fuel safety systems.

## Key Features

| Feature | Description |
|---|---|
| Weight Measurement | Measures weight using a load cell. |
| Signal Processing | Uses the HX711 module to convert load cell signals into digital readings. |
| Real-Time Visualization | Displays measured weight on a 16x2 LCD. |
| GSM Communication | Supports SMS notifications without requiring Wi-Fi. |
| Automated Notifications | Attempts to send an SMS when a positive weight is detected. |
| Sensor Calibration | Supports calibration using a configurable scale factor. |
| Baseline Adjustment | Uses tare functionality to establish a zero-weight reference. |
| Serial Monitoring | Displays measured values through the Arduino Serial Monitor. |
| Modular Design | Supports future integration of anomaly detection and additional sensors. |

## System Architecture

```mermaid
flowchart TD
    A[Load Cell Sensor] --> B[HX711 Amplifier]
    B --> C[Arduino Uno]
    C --> D[Weight Data Processing]
    D --> E[LCD Display]
    D --> F[Serial Monitor]
    D --> G{Positive Weight Detected?}
    G -->|Yes| H[SIM800L GSM Module]
    H --> I[SMS Notification]
    G -->|No| J[Continue Monitoring]
    I --> J
    J --> A
```


## Hardware Components

| Component | Purpose |
|---|---|
| Arduino Uno | Central processing and system control |
| Load Cell | Weight measurement |
| HX711 Module | Signal amplification and analog-to-digital conversion |
| 16x2 LCD Display | Local weight visualization |
| I2C Interface | LCD communication |
| SIM800L GSM Module | Remote SMS communication |
| Breadboard | Hardware prototyping |
| Jumper Wires | Component interconnection |
| Power Supply | Hardware power management |
| SIM Card | Cellular network connectivity |

## Technology Stack

| Category | Technology |
|---|---|
| Microcontroller | Arduino Uno |
| Programming Language | Embedded C/C++ |
| Development Environment | Arduino IDE |
| Weight Measurement | Load Cell |
| Signal Conversion | HX711 |
| Display Interface | I2C |
| Communication | GSM / UART |
| Module Control | AT Commands |
| Libraries | HX711, Wire, LiquidCrystal_I2C, SoftwareSerial |
| Monitoring | Arduino Serial Monitor |

## Working Principle

### 1. System Initialization

The Arduino initializes the HX711 module, LCD display, serial communication interfaces, and GSM module.

### 2. Calibration and Tare

A calibration factor is applied to the load cell readings.

The tare function establishes a zero-weight reference before measurements begin.

### 3. Weight Measurement

The load cell converts applied mechanical force into an electrical signal.

The HX711 module amplifies and converts this signal into digital data that can be processed by the Arduino.

### 4. Data Processing

The Arduino obtains weight readings by averaging multiple measurements from the HX711 module.

### 5. Real-Time Visualization

The measured weight is displayed on the LCD and transmitted to the Serial Monitor.

### 6. SMS Notification

The current prototype firmware checks whether the measured weight is greater than zero.

When this condition is satisfied, the Arduino communicates with the GSM module using AT commands to attempt an SMS notification containing the measured weight.

### 7. Continuous Monitoring

The system repeats the measurement and notification process.

## Hardware Pin Configuration

| Component Signal | Arduino Pin | Interface |
|---|---|---|
| HX711 DOUT | D3 | Digital |
| HX711 SCK | D2 | Digital |
| LCD SDA | A4 | I2C |
| LCD SCL | A5 | I2C |
| GSM SoftwareSerial RX | D9 | UART |
| GSM SoftwareSerial TX | D8 | UART |

### Communication Configuration

- Serial Monitor baud rate: 9600
- GSM communication baud rate: 9600
- LCD I2C address: 0x27
- LCD dimensions: 16 columns x 2 rows
- Original calibration factor: 0.000081
- Weight measurement samples: 10

The LCD pin assignments follow the standard Arduino Uno I2C interface.

The calibration factor is specific to the original firmware and must be verified using known reference weights.

## Repository Structure

```
Indhan-Viksepaka/
│
├── README.md
│
├── firmware/
│   └── fuel_monitor/
│       └── fuel_monitor.ino
│
├── hardware/
│   ├── components.md
│   └── pin-connections.md
│
└── assets/
    ├── img 1.jpeg
    ├── img 2.png
    └── img 3.jpeg
```

## Getting Started

### Prerequisites

- Arduino IDE
- Arduino Uno
- Load cell sensor
- HX711 amplifier module
- 16x2 I2C LCD
- SIM800L GSM module
- Compatible SIM card
- Suitable power supply
- Breadboard and jumper wires

### Required Libraries

Install the following libraries through the Arduino IDE Library Manager where required:

- HX711
- LiquidCrystal_I2C

The following libraries are included with the standard Arduino AVR environment:

- Wire
- SoftwareSerial

### Installation and Setup

**1. Clone the repository**

```bash
git clone https://github.com/PENDHOTAPOORNITHA/Indhan-Viksepaka.git
```

**2. Navigate to the project directory**

```bash
cd Indhan-Viksepaka
```

**3. Open the Arduino sketch**

```text
firmware/fuel_monitor/fuel_monitor.ino
```

**4. Configure the recipient phone number**

Replace the phone number placeholder in the firmware with an authorized recipient's number.

Do not commit personal phone numbers to a public repository.

**5. Review the hardware connections**

- [Hardware Components](hardware/components.md)
- [Pin Connections](hardware/pin-connections.md)

Ensure that all modules have suitable power supplies and compatible logic levels.

**6. Calibrate the load cell**

- Establish a zero-weight baseline.
- Apply known reference weights.
- Adjust the calibration factor.
- Verify measurement accuracy and units.

**7. Upload the firmware**

- Select Arduino Uno in Arduino IDE.
- Select the appropriate serial port.
- Verify the source code.
- Upload the firmware.

**8. Monitor the system**

Open the Serial Monitor and configure the baud rate to 9600.

Observe the weight readings, LCD output, and SMS communication using a controlled test setup with non-hazardous reference weights.

## Expected Output

The following examples illustrate the intended output format. They are not recorded experimental results.

### Serial Monitor

```text
Weight: 0.00
Weight: 125.50
Weight: 250.00
Weight: 375.25
```

### LCD Display

```text
Place weight
Weight: 250.00 g
```

### SMS Notification

```text
Weight detected: 250.00 grams
```

## Potential Applications

- Fuel inventory monitoring
- Fuel storage management
- Transportation safety research
- Remote weight monitoring
- Industrial resource management
- Unauthorized fuel usage detection research
- Automated notification systems
- Smart logistics and fleet monitoring

## Advantages

- Affordable hardware architecture
- Real-time weight measurement
- Local and remote monitoring capabilities
- Cellular communication without Wi-Fi
- Modular and expandable system design
- Configurable sensor calibration
- Potential for remote fuel management

## Current Limitations

- Measurement accuracy depends on load cell calibration.
- The current firmware triggers SMS notifications whenever a positive weight is detected.
- Repeated positive readings may generate multiple SMS messages.
- Fuel loss and theft detection algorithms are not yet implemented.
- SMS delivery confirmation is not implemented.
- GSM communication depends on cellular network availability.
- Environmental and mechanical disturbances may affect readings.
- The system has not been validated for actual hazardous fuel transportation.
- The prototype is not certified for use in explosive or hazardous environments.

## Future Enhancements

- Configurable fuel weight thresholds.
- Sudden weight-loss detection.
- Unauthorized fuel usage detection.
- SMS cooldown and duplicate alert prevention.
- Historical fuel consumption tracking.
- GPS-based location monitoring.
- Cloud-based monitoring dashboard.
- Mobile application integration.
- AI-based anomaly detection.
- Fuel consumption prediction.
- Secure data transmission.
- Battery and power optimization.
- Industrial-grade hardware development.

## Project Vision

Indhan Viksepaka explores the integration of embedded systems, intelligent monitoring, and communication technologies to improve fuel management.

The long-term vision is to develop a scalable monitoring solution capable of identifying abnormal fuel consumption patterns, supporting remote supervision, and contributing to safer fuel management practices.

## Contributors

Indhan Viksepaka was developed collaboratively as a team-based engineering innovation project focused on embedded systems, sensor integration, fuel monitoring, and safety technology.

## Disclaimer

Indhan Viksepaka is an experimental engineering prototype intended to demonstrate weight measurement and GSM-based monitoring.

It is not a certified fuel safety, leak detection, or industrial protection system.

The prototype must not be used with hazardous or flammable fuels without appropriate professional engineering, safety validation, and regulatory certification.

---

<p align="center">
  <b>Indhan Viksepaka</b><br>
  Intelligent Monitoring. Smarter Fuel Management.
</p>
