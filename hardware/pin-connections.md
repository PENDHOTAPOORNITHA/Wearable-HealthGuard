# Hardware Pin Connections

This document describes the pin assignments used in the Wearable HealthGuard prototype firmware.

## Sensor Connections

| Component | Arduino Pin | Signal Type | Purpose |
|---|---|---|---|
| Heartbeat Sensor | A3 | Analog Input | Physiological signal acquisition |
| Piezoelectric Sensor | A1 | Analog Input | Mechanical signal acquisition |
| MQ-3 Gas Sensor | A0 | Analog Input | Environmental sensing |
| Vibration Sensor | D7 | Digital Input | Physical disturbance detection |

## GSM Communication

| Signal | Arduino Pin | Direction |
|---|---|---|
| SoftwareSerial RX | D0 | Input |
| SoftwareSerial TX | D1 | Output |

## Communication Configuration

| Parameter | Configuration |
|---|---|
| Serial Monitor | 9600 baud |
| GSM Communication | 9600 baud |
| Communication Protocol | UART |
| GSM Control | AT Commands |

## Data Flow

1. Sensors provide analog and digital signals.
2. Arduino Uno reads the sensor inputs.
3. Sensor readings are displayed on the Serial Monitor.
4. Vibration detection triggers the GSM call routine.
5. The GSM module attempts to contact the configured recipient.
6. The system resumes sensor monitoring.

## Important Hardware Considerations

- Arduino Uno pins D0 and D1 are shared with the hardware serial interface.
- The original GSM pin configuration may cause serial communication conflicts.
- Alternative SoftwareSerial pins may be considered after appropriate rewiring and testing.
- The SIM800L requires a suitable power supply capable of handling its current demands.
- Ensure compatible logic levels between the Arduino and GSM module.
- Connected modules require a suitable common ground.
- Sensor readings must be calibrated before interpretation.

## Safety and Validation

This document represents the original firmware pin assignments rather than a complete validated electrical schematic.

Consult the individual component datasheets before assembling or powering the circuit.
