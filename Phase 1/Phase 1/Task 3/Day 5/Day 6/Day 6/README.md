# ESP32 OTA Integration

## Objective
Enable wireless firmware updates on ESP32 using ArduinoOTA.

## Configuration
- Hostname: `polyhouse-node-01`
- Password protection enabled.
- Wi-Fi connection established before OTA initialization.

## OTA Features
- OTA start notification.
- Upload progress monitoring.
- Upload completion notification.
- Error handling.

## Dual-Partition OTA
The ESP32 uses two application partitions: app0 and app1. New firmware is written to the staging partition. If the new firmware fails boot validation, rollback can restore the previous version.

## Security
Password protection helps prevent unauthorized updates. Unsigned firmware and insecure networks can expose devices to attacks. HTTPS OTA with signed firmware is recommended for production.

## Deep Sleep Preview
The node can sleep for 55 seconds between monitoring cycles. OTA requires the device to remain awake and connected to Wi-Fi.

## Conclusion
ArduinoOTA enables remote firmware updates, reducing the need for physical access to polyhouse sensor nodes.
