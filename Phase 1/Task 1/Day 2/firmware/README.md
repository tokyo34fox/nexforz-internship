# Firmware – Day 2

This directory contains the ESP32 firmware developed for the Nexforz WiFi Edge Node project.

## Source File

- `day02_env_check.ino`

## Purpose

The firmware verifies the ESP32 development environment by reporting:

- Arduino-ESP32 core version
- ESP-IDF SDK version
- CPU frequency
- Available free heap memory

Serial communication uses a baud rate of 115200.

## Target Board
ESP32 Dev Module (ESP32 WROOM-32D).
