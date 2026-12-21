# Nexforz Internship – Day 2

## Build Environment Configuration

### Objective
Configure and verify a repeatable ESP32 development environment using the Espressif Arduino framework.

### Development Setup
- Board: ESP32 Dev Module
- ESP32 Arduino Core: 3.3.11
- USB Driver: CP210x
- Serial Port: COM4
- Partition Scheme: Minimal SPIFFS (1.9 MB APP with OTA)
- Serial Baud Rate: 115200

### Project Structure

- `src/day02_env_check.ino` – ESP32 environment verification sketch.
- `docs/build_environment.md` – Build environment documentation.
- `libraries.txt` – Required library dependency list.

### Verification
The environment check sketch reports:
- Arduino core version
- ESP-IDF SDK version
- CPU frequency
- Available heap memory

### Outcome
Established the ESP32 Arduino development environment for subsequent Wi-Fi Edge Node implementation tasks.
