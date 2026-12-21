# Wi-Fi Provisioning Options

## 1. Station (STA) Mode
In Station mode, the ESP32 connects to an existing Wi-Fi router. This is the normal operating mode for polyhouse monitoring nodes.

## 2. Access Point (AP) Mode
In Access Point mode, the ESP32 creates its own Wi-Fi hotspot, allowing technicians to connect using a phone or laptop for initial configuration.

## 3. SmartConfig (ESP-Touch)
SmartConfig allows Wi-Fi credentials to be transferred from a smartphone application to the ESP32 through Wi-Fi communication.

**Advantages:**
- No need to manually enter credentials into the firmware.
- Useful for field deployment.

## 4. Captive Portal
A captive portal creates a temporary Wi-Fi hotspot. A technician connects to it and enters the Wi-Fi SSID and password through a web page.

WiFiManager is a commonly used library for this method.

## 5. WPS
Wi-Fi Protected Setup (WPS) allows devices to connect using a push button or PIN. However, it is deprecated or disabled on many modern networks and is not recommended for new deployments.

## Conclusion
SmartConfig and captive portal provisioning provide convenient ways to configure ESP32 devices without repeatedly modifying and uploading firmware. Credentials should always be stored securely.
