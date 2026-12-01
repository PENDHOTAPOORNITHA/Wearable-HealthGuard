# Wearable HealthGuard

### Smart Wearable for Health & Workplace Safety Monitoring

![Arduino](https://img.shields.io/badge/Arduino-00979D?style=flat-square&logo=arduino&logoColor=white)
![C++](https://img.shields.io/badge/C%2B%2B-00599C?style=flat-square&logo=cplusplus&logoColor=white)
![IoT](https://img.shields.io/badge/IoT-Embedded_Systems-orange?style=flat-square)
![GSM](https://img.shields.io/badge/Communication-GSM-blue?style=flat-square)
![Status](https://img.shields.io/badge/Status-Prototype-green?style=flat-square)

## Overview

Wearable HealthGuard is an Arduino-based wearable safety monitoring prototype designed to enhance worker safety through real-time sensor monitoring and emergency communication.

The system integrates multiple sensors to collect physiological signals, monitor environmental conditions, and detect physical disturbances.

By combining embedded systems, sensor integration, and GSM communication, Wearable HealthGuard explores an affordable and practical approach to intelligent workplace safety monitoring.

## Hardware Prototype

<p align="center">
  <img src="assets/prototype.jpg" width="600" alt="Wearable HealthGuard hardware prototype">
</p>

<p align="center">
  <i>Physical prototype demonstrating sensor integration and GSM-based emergency communication.</i>
</p>

## Problem Statement

Workers in industrial and hazardous environments are frequently exposed to unsafe environmental conditions, physical injuries, and potential health-related emergencies.

Conventional safety equipment may lack continuous monitoring and immediate emergency communication capabilities, potentially delaying assistance during critical situations.

Wearable HealthGuard aims to address these challenges through a sensor-integrated wearable system that combines continuous monitoring with automated emergency communication.

## Objectives

- Enable continuous, real-time sensor monitoring.
- Detect physical disturbances through vibration sensing.
- Monitor physiological and environmental sensor signals.
- Initiate emergency communication through GSM technology.
- Explore affordable and accessible wearable safety solutions.
- Reduce delays in communicating potential emergency situations.
- Establish a foundation for scalable workplace safety monitoring systems.

## Key Features

| Feature | Description |
|---|---|
| Heartbeat Sensing | Collects raw physiological signals using a heartbeat sensor. |
| Environmental Monitoring | Collects analog readings from an MQ-3 gas sensor. |
| Piezoelectric Sensing | Detects mechanical pressure and vibration signals. |
| Vibration Detection | Identifies physical disturbances through digital sensor inputs. |
| Emergency Communication | Attempts to initiate a GSM phone call upon vibration detection. |
| Real-Time Monitoring | Displays continuous sensor readings through the Serial Monitor. |
| Repeated Alert Prevention | Uses a detection flag to prevent repeated calls during continuous vibration events. |
| Modular Architecture | Supports future integration of additional sensors and communication technologies. |

## System Architecture

```mermaid
flowchart TD
    A[Heartbeat Sensor] --> E[Arduino Uno]
    B[Piezoelectric Sensor] --> E
    C[MQ-3 Gas Sensor] --> E
    D[Vibration Sensor] --> E

    E --> F[Sensor Data Processing]
    F --> G[Serial Monitor]
    F --> H{Vibration Detected?}

    H -->|Yes| I[SIM800L GSM Module]
    I --> J[Emergency Phone Call]
    H -->|No| K[Continue Monitoring]

    J --> K
    K --> E
```

## Hardware Components

| Component | Purpose |
|---|---|
| Arduino Uno | Central processing and control unit |
| Heartbeat Sensor | Physiological signal acquisition |
| Piezoelectric Sensor | Mechanical pressure and vibration sensing |
| MQ-3 Gas Sensor | Environmental signal acquisition |
| Vibration Sensor | Physical disturbance detection |
| SIM800L GSM Module | Cellular communication and emergency calls |
| Breadboard | Hardware prototyping |
| Jumper Wires | Component interconnection |
| Voltage Regulator | Power regulation |
| Power Supply | Hardware power management |
| SIM Card | Cellular network connectivity |

## Technology Stack

| Category | Technology |
|---|---|
| Microcontroller | Arduino Uno |
| Programming Language | Embedded C/C++ |
| Development Environment | Arduino IDE |
| Communication | GSM |
| Communication Library | SoftwareSerial |
| Module Control | AT Commands |
| Sensor Interfacing | Analog and Digital I/O |
| Hardware Development | Breadboard Prototyping |
| Monitoring | Arduino Serial Monitor |

## Working Principle

### 1. System Initialization

The Arduino Uno initializes the connected sensors, serial communication interfaces, and GSM module.

### 2. Sensor Data Acquisition

The heartbeat, piezoelectric, and MQ-3 sensors continuously provide analog readings to the microcontroller.

The vibration sensor provides digital input indicating physical disturbances.

### 3. Data Processing

The Arduino reads the sensor signals and displays the collected values through the Serial Monitor.

### 4. Event Detection

The system continuously checks the vibration sensor for potential physical disturbances.

### 5. Emergency Communication

When vibration is detected, the Arduino communicates with the SIM800L GSM module using AT commands to attempt an emergency phone call to a configured recipient.

### 6. Continuous Monitoring

A detection flag helps prevent repeated calls during a continuous vibration event. The system then continues monitoring sensor inputs.

## Hardware Pin Configuration

The following pin assignments are based on the original prototype firmware.

| Component | Arduino Pin | Signal Type |
|---|---|---|
| Heartbeat Sensor | A3 | Analog |
| Piezoelectric Sensor | A1 | Analog |
| MQ-3 Gas Sensor | A0 | Analog |
| Vibration Sensor | D7 | Digital |
| GSM SoftwareSerial RX | D0 | Serial |
| GSM SoftwareSerial TX | D1 | Serial |

### Communication Configuration

- Serial Monitor baud rate: 9600
- GSM communication baud rate: 9600

> **Note:** Arduino Uno pins D0 and D1 are also used by the hardware serial interface. The original GSM pin configuration may require revision to avoid communication conflicts. Refer to the hardware documentation before connecting components.

## Repository Structure

```text
Wearable-HealthGuard/
│
├── README.md
│
├── firmware/
│   └── healthguard/
│       └── healthguard.ino
│
├── hardware/
│   ├── components.md
│   └── pin-connections.md
│
└── assets/
    └── prototype.jpg
```

## Getting Started

### Prerequisites

- Arduino IDE
- Arduino Uno
- Required sensors
- SIM800L GSM module
- Compatible SIM card
- Suitable power supply
- Breadboard and connecting wires

### Installation and Setup

**1. Clone the repository**

```bash
git clone https://github.com/PENDHOTAPOORNITHA/Wearable-HealthGuard.git
```

**2. Navigate to the project directory**

```bash
cd Wearable-HealthGuard
```

**3. Open the Arduino sketch**

Open the following file using Arduino IDE:

```text
firmware/healthguard/healthguard.ino
```

**4. Configure the recipient phone number**

Replace the placeholder in the firmware with an authorized recipient's phone number.

```cpp
const char* phoneNumber = "YOUR_PHONE_NUMBER";
```

**5. Review the hardware connections**

Refer to the hardware documentation:

- [Hardware Components](hardware/components.md)
- [Pin Connections](hardware/pin-connections.md)

Ensure that the GSM module has a suitable power supply and compatible logic levels. Review the serial pin configuration before uploading.

**6. Configure Arduino IDE**

- Select Arduino Uno as the board.
- Select the appropriate serial port.
- Verify the source code.
- Upload the firmware to the Arduino.

**7. Monitor the system**

Open the Serial Monitor and set the baud rate to 9600.

Observe the sensor readings and test vibration detection using a controlled test setup and an authorized recipient number.

## Expected Serial Monitor Output

The following is an illustrative example of the output format, not recorded experimental data.

```text
Heartbeat: 512    Piezo: 120    Smoke: 245

Heartbeat: 518    Piezo: 125    Smoke: 248

Vibration detected!

Call initiated successfully.
```

## Potential Applications

- Industrial worker safety monitoring
- Construction site safety
- Warehouse and manufacturing environments
- Occupational health monitoring research
- Hazardous workplace monitoring
- Wearable emergency communication systems
- Embedded healthcare technology research

## Advantages

- Low-cost hardware architecture
- Continuous sensor data acquisition
- Automated emergency communication
- Compact and modular prototype design
- Potential integration into smart work clothing
- Expandable sensor architecture
- Reduced dependence on manual emergency reporting

## Current Limitations

- Sensor readings require calibration for accurate interpretation.
- The prototype collects raw physiological signals rather than clinically validated health measurements.
- Emergency communication is triggered by vibration detection in the current firmware.
- The MQ-3 sensor is not a universal hazardous gas detector.
- Vibration detection may generate false alarms.
- GSM communication depends on cellular network availability.
- The original serial pin configuration requires further validation.
- Battery efficiency, durability, and wearability require further development.
- The prototype has not been validated as a certified medical or industrial safety system.

## Future Enhancements

- Mobile application for remote monitoring.
- Cloud-based monitoring dashboard.
- GPS-enabled emergency location tracking.
- AI-based anomaly detection.
- Predictive health and safety analytics.
- Additional physiological and environmental sensors.
- Improved sensor calibration and signal processing.
- Secure data transmission and storage.
- Battery optimization and low-power operation.
- Compact PCB design.
- Integration into comfortable smart work clothing.
- Multi-user monitoring for industrial environments.

## Project Vision

Wearable HealthGuard explores the intersection of wearable technology, embedded systems, and workplace safety.

The long-term vision is to develop an intelligent, accessible, and scalable wearable monitoring solution that supports early risk identification, emergency communication, and proactive safety management.

## Contributors

Wearable HealthGuard was developed collaboratively as a team-based engineering innovation project focused on embedded systems, wearable technology, sensor integration, and workplace safety.

## Disclaimer

Wearable HealthGuard is an experimental engineering prototype developed to explore wearable safety monitoring and emergency communication.

It is not a certified medical device or industrial safety system and should not be used as a substitute for professional medical equipment or approved workplace safety mechanisms.

---

<p align="center">
  <b>Wearable HealthGuard</b><br>
  Engineering Technology for a Safer Tomorrow.
</p>
