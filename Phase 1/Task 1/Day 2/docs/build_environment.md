# Day 02 – Build Environment Configuration

## 1. Objective
To establish a reliable and repeatable development environment for ESP32-based IoT applications using the Espressif Arduino framework.

## 2. Hardware and Software Configuration

| Parameter | Configuration |
|---|---|
| Development Board | ESP32 Dev Module |
| Microcontroller | ESP32 WROOM-32D |
| Development Environment | Arduino IDE |
| ESP32 Arduino Core | 3.3.11 |
| USB-to-UART Driver | CP210x |
| Serial Port | COM4 |
| Operating System | Windows |
| Serial Baud Rate | 115200 |
| Partition Scheme | Minimal SPIFFS (1.9 MB APP with OTA) |

## 3. Board Package Installation

Installed the Espressif ESP32 Arduino Core version 3.3.11 through the Arduino IDE Boards Manager.

Selected ESP32 Dev Module as the target development board.

## 4. USB Driver Configuration

The CP210x USB-to-UART driver was configured successfully.

The ESP32 was detected through COM4 in Windows Device Manager, confirming USB serial communication.

## 5. Flash Partition Configuration

Selected the Minimal SPIFFS (1.9 MB APP with OTA) partition scheme.

This provides an OTA-capable application layout for future firmware updates and supports filesystem requirements.

## 6. Required Libraries

The following libraries are required for the upcoming development tasks:

- DHT Sensor Library
- PubSubClient
- ArduinoJson
- ArduinoOTA

Exact library versions are maintained separately in the project dependency list.

## 7. Environment Verification

Created the verification sketch:

`src/day02_env_check.ino`

The sketch checks:

- Arduino-ESP32 core version.
- ESP-IDF SDK version.
- CPU frequency.
- Available free heap memory.
- Continuous heap monitoring.

The sketch was successfully compiled and executed using the ESP32 development board.

Serial communication was configured at 115200 baud.

## 8. Result

The ESP32 Arduino development environment was successfully configured and verified.

The environment check confirmed that the board could execute firmware and report its SDK information, CPU frequency and available heap memory.

## 9. Conclusion

Day 2 established the required development environment for the WiFi Edge Node project. This configuration provides the foundation for upcoming sensor integration, Wi-Fi communication, MQTT messaging, JSON processing and OTA firmware updates.
