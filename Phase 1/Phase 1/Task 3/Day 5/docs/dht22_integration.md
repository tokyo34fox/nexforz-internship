# DHT22 Sensor Integration

## Objective
To interface the DHT22 temperature and humidity sensor with the ESP32 for polyhouse climate monitoring.

## Hardware Connections
- VCC – 3.3V
- GND – GND
- DATA – GPIO 4
- 10kΩ pull-up resistor between DATA and 3.3V

## Implementation
The DHT22 library is used to obtain temperature and humidity readings. A minimum interval of 2 seconds is maintained between sampling cycles.

The firmware includes:
- Three read attempts to handle sensor errors.
- NaN validation to identify failed readings.
- Median filtering using the last three valid samples.
- Detection of abnormal stuck humidity readings.
- Structured JSON serial output.

## Expected Serial Output

{"temp_c":28.5,"humidity_pct":65.2,"valid":true,"sensor_fault":false}

## Error Handling

If all three read attempts fail, the firmware logs a sensor read failure without stopping the main loop.

## Application
The readings can later be transmitted to the Nexforz IoT Lab and MQTT system for polyhouse monitoring.
