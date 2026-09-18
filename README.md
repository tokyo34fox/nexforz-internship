# Nexforz Internship

This repository contains my work and documentation for the Nexforz internship.

## Day 01 — Board Identity and Heartbeat

### Objective

Set up the development environment for the polyhouse edge node, upload the board identity sketch, and verify the ESP32 through the Serial Monitor.

### Board Selection: ESP32 vs ESP8266

The node uses an **ESP32** rather than an ESP8266.

The ESP32 was selected because it provides:
- Wi-Fi connectivity
- Bluetooth support
- Dual-core processing
- More GPIO capabilities
- Sufficient flash memory for the planned node
- Support for future IoT sensor integration

The ESP32 is therefore suitable for developing the polyhouse edge node.

### Day 01 Verification

The ESP32 successfully uploaded and ran the board identity sketch.

Serial Monitor output confirmed:

- Board: ESP32 WROOM-32D class
- Chip model: ESP32-D0WD-V3
- Cores: 2
- Flash: 4194304 bytes
- Polyhouse edge node heartbeat

### Development Setup

- Arduino IDE
- ESP32 board package by Espressif
- CP210x USB-to-UART driver
- ESP32 connected through COM4
