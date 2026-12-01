# Hardware Components

Wearable HealthGuard integrates multiple sensors, a microcontroller, and a GSM communication module to demonstrate wearable safety monitoring.

## Component Overview

| Component | Function |
|---|---|
| Arduino Uno | Central processing and system control |
| Heartbeat Sensor | Physiological signal acquisition |
| Piezoelectric Sensor | Mechanical pressure and vibration sensing |
| MQ-3 Gas Sensor | Environmental signal acquisition |
| Vibration Sensor | Physical disturbance detection |
| SIM800L GSM Module | Cellular communication |
| Breadboard | Circuit prototyping |
| Jumper Wires | Component interconnection |
| Power Supply | Hardware power management |

## Component Specifications

### 1. Arduino Uno

- Microcontroller: ATmega328P
- Operating voltage: 5V
- Clock speed: 16 MHz
- Digital I/O pins: 14
- Analog input pins: 6

Responsible for sensor data acquisition, event detection, serial monitoring, and GSM module control.

### 2. Heartbeat Sensor

- Interface: Analog
- Arduino pin: A3

Collects raw physiological signals from the wearer. Further signal processing and calibration are required to calculate accurate heart rate measurements.

### 3. Piezoelectric Sensor

- Interface: Analog
- Arduino pin: A1

Converts mechanical stress and vibration into electrical signals.

### 4. MQ-3 Gas Sensor

- Interface: Analog
- Arduino pin: A0

Provides analog readings related to alcohol vapor and certain other gases.

The sensor requires calibration and is not a universal hazardous gas or smoke detector.

### 5. Vibration Sensor

- Interface: Digital
- Arduino pin: D7

Detects physical disturbances and triggers the GSM call routine when a vibration event is identified.

### 6. SIM800L GSM Module

- Communication: UART
- Control protocol: AT commands
- Configured baud rate: 9600
- Network technology: 2G GSM

Supports cellular communication, including phone calls and SMS functionality.

Requires a compatible SIM card, available cellular network, suitable power supply, and compatible logic levels.

## Supporting Components

- Breadboard
- Jumper wires
- Voltage regulation components
- Compatible SIM card
- Suitable external power supply

## Design Considerations

- Sensor calibration and accuracy
- Stable power distribution
- GSM network availability
- Signal interference
- False-alarm prevention
- Battery efficiency
- Wearability and comfort
- Hardware durability

## Prototype Status

The hardware demonstrates sensor integration and GSM-based emergency communication.

Further testing, calibration, and hardware optimization are required before deployment in real-world safety-critical environments.
