# Hardware Pin Connections

This document describes the hardware pin assignments and communication interfaces used in the Indhan Viksepaka prototype.

## HX711 Connections

| HX711 Signal | Arduino Pin | Purpose |
|---|---|---|
| DOUT | D3 | Digital weight data |
| SCK | D2 | Clock signal |

The load cell is connected to the HX711 amplifier module, which processes the sensor signals before transmitting digital readings to the Arduino.

Load cell wiring must follow the manufacturer's specifications.

## LCD Connections

| LCD Signal | Arduino Pin | Purpose |
|---|---|---|
| SDA | A4 | I2C data communication |
| SCL | A5 | I2C clock communication |

The LCD uses the standard Arduino Uno I2C interface.

## GSM Connections

| GSM Signal | Arduino Pin | Direction |
|---|---|---|
| TXD | D9 (SoftwareSerial RX) | GSM to Arduino |
| RXD | D8 (SoftwareSerial TX) | Arduino to GSM |

Ensure compatible voltage levels between the Arduino and GSM module before connecting the communication pins.

## Communication Configuration

| Parameter | Configuration |
|---|---|
| Serial Monitor | 9600 baud |
| GSM Communication | 9600 baud |
| GSM Protocol | UART |
| GSM Control | AT Commands |
| LCD Interface | I2C |
| LCD Address | 0x27 |
| LCD Dimensions | 16x2 |
| Original Calibration Factor | 0.000081 |
| Weight Measurement Samples | 10 |

## Data Flow

1. A weight is applied to the load cell.
2. The load cell generates an electrical signal.
3. The HX711 module amplifies and converts the signal into digital data.
4. Arduino Uno processes the weight readings.
5. The measured weight is displayed on the LCD.
6. The weight is also displayed through the Serial Monitor.
7. Positive weight detection triggers the SMS notification routine.
8. The GSM module attempts to send the measured weight to the configured recipient.
9. The system continues monitoring.

## Calibration Considerations

- Establish a zero-weight reference using the tare function.
- Use known reference weights for calibration.
- Adjust the calibration factor according to the load cell configuration.
- Verify measurement accuracy and units.
- Recalibrate when hardware configurations change.

## Important Hardware Considerations

- Ensure a stable and suitable power supply for all modules.
- The SIM800L requires a power supply capable of handling its current demands.
- Ensure compatible communication voltage levels.
- Connected modules require a suitable common ground.
- Verify the LCD I2C address before operation.
- Secure the load cell mechanically for consistent measurements.
- Avoid excessive loads beyond the sensor's rated capacity.
- Implement SMS cooldown logic before extended operation.

## Safety and Validation

These connections represent firmware pin assignments and standard Arduino Uno communication interfaces rather than a complete validated electrical schematic.

The prototype is intended for controlled testing with non-hazardous reference weights.

It is not certified for use with flammable fuels or in hazardous industrial environments.
