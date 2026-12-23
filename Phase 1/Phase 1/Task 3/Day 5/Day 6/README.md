# Day 6 – ESP32 OTA Updates

## Objective
Implement Over-the-Air (OTA) firmware updates on ESP32 using ArduinoOTA.

## Implementation
- Configure OTA hostname: `polyhouse-node-01`.
- Enable password protection.
- Connect ESP32 to Wi-Fi.
- Handle OTA start, progress, completion and errors.
- Upload firmware through Arduino IDE Network Port.

## Concepts
- Dual-partition OTA layout (app0 and app1).
- Firmware rollback after failed boot.
- OTA security risks.
- Deep sleep preview with a 55-second sleep cycle.

## Project Files
- `src/day06_ota.ino` – OTA firmware.
- `docs/ota_integration.md` – Documentation.
- `images/` – Screenshots.
