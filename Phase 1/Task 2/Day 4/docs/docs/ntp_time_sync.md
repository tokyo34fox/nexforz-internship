# ESP32 NTP Time Synchronization

## 1. Introduction
NTP (Network Time Protocol) synchronizes the ESP32 internal clock with an internet time server.

## 2. Working Principle
1. ESP32 connects to Wi-Fi.
2. configTime() configures the NTP server.
3. getLocalTime() verifies synchronization.
4. The synchronized time is formatted into an ISO-8601 timestamp.

## 3. Time Configuration

The project uses Indian Standard Time (IST), UTC+05:30.

NTP Server: pool.ntp.org

GMT Offset: 19800 seconds.

Daylight Saving Offset: 0 seconds.

## 4. Timestamp Format

Example:
2026-12-23T22:30:00

## 5. Error Handling

If NTP synchronization fails, the system waits for a timeout and can retry synchronization.

Invalid timestamps must be marked using time_valid: false.

## 6. Conclusion

NTP synchronization provides accurate timestamps for ESP32 sensor readings and supports reliable IoT data monitoring.
