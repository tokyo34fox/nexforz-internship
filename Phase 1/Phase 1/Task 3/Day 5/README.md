# Day 5 – DHT22 Sensor Integration

## Objective
To interface the DHT22 temperature and humidity sensor with the ESP32 for polyhouse climate monitoring.

## Hardware Requirements
- ESP32 development board
- DHT22 sensor
- 10kΩ pull-up resistor
- Jumper wires

## Pin Connections
| DHT22 | ESP32 |
|---|---|
| VCC | 3.3V |
| GND | GND |
| DATA | GPIO 4 |

## Implementation
The ESP32 reads temperature and humidity using the DHT22 library. The program includes error handling, retry attempts, median filtering and JSON-formatted serial output.

## Project Files
- `src/day05_dht22.ino` – Source code
- `docs/dht22_integration.md` – Documentation
- `images/` – Hardware and output screenshots

## Expected Output
```json
{"temp_c":28.5,"humidity_pct":65.2,"valid":true,"sensor_fault":false}
```
*Example output only; actual hardware readings are not verified.*# Day 5 – DHT22 Sensor Integration

## Objective
To interface the DHT22 temperature and humidity sensor with the ESP32 for polyhouse climate monitoring.

## Hardware Requirements
- ESP32 development board
- DHT22 sensor
- 10kΩ pull-up resistor
- Jumper wires

## Pin Connections
| DHT22 | ESP32 |
|---|---|
| VCC | 3.3V |
| GND | GND |
| DATA | GPIO 4 |

## Implementation
The ESP32 reads temperature and humidity using the DHT22 library. The program includes error handling, retry attempts, median filtering and JSON-formatted serial output.

## Project Files
- `src/day05_dht22.ino` – Source code
- `docs/dht22_integration.md` – Documentation
- `images/` – Hardware and output screenshots

## Expected Output
```json
{"temp_c":28.5,"humidity_pct":65.2,"valid":true,"sensor_fault":false}
```
*Example output only; actual hardware readings are not verified.*
