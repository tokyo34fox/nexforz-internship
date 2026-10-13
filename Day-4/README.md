# Nexforz Internship — Day 4

## Task: NTP Time Synchronization

### Objective
Synchronize the ESP32 clock with an NTP server and generate timestamps in Indian Standard Time (IST) and Coordinated Universal Time (UTC).

### Hardware and Software
- ESP32 Dev Module (ESP32-WROOM-32D)
- Arduino IDE
- Wi-Fi connection
- NTP server: pool.ntp.org

### Implementation
- Connected the ESP32 to Wi-Fi in Station mode.
- Configured NTP time synchronization.
- Set the local time offset to UTC+05:30 for IST.
- Generated ISO 8601 formatted timestamps.
- Displayed IST and UTC timestamps on the Serial Monitor every five seconds.
- Added a synchronization status indicator.

### Verification
The Serial Monitor displayed both IST and UTC timestamps with `Valid: YES`.

Example output:

    IST: 2026-10-13T17:54:42 | UTC: 2026-10-13T12:24:42Z | Valid: YES

### Files
- `firmware/` — ESP32 Arduino sketch
- `docs/` — Detailed task documentation
- `images/` — Serial Monitor screenshots

### Status
Day 4 coding and timestamp verification completed.
