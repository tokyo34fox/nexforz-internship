# Day 3 – ESP32 Wi-Fi Connection Manager

## Overview
Implementation of a resilient Wi-Fi connection manager for an ESP32-based polyhouse monitoring node using Station (STA) mode.

## Objectives
- Connect ESP32 to an existing 2.4 GHz Wi-Fi network.
- Implement connection timeout and exponential retry backoff.
- Monitor Wi-Fi connection health periodically.
- Display IP address, RSSI, BSSID and Wi-Fi channel.
- Understand Wi-Fi provisioning methods.

## Features
- Automatic Wi-Fi connection and reconnection.
- Non-blocking retry mechanism.
- Connection health monitoring.
- Secure credential separation using secrets.h.

## Technologies Used
- ESP32
- Arduino IDE
- C++
- Wi-Fi STA Mode

## Folder Structure
- docs – Wi-Fi provisioning documentation.
- firmware – ESP32 connection manager code.
- images – Project screenshots and diagrams.

## Conclusion
Successfully developed the structure of an ESP32 Wi-Fi connection manager with automatic reconnection and network monitoring capabilities.
