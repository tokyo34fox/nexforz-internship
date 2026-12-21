```cpp
// Day 3: ESP32 Wi-Fi Connection Manager

#include <WiFi.h>
#include "secrets.h"

enum WifiState {
  WIFI_DISCONNECTED,
  WIFI_CONNECTING,
  WIFI_CONNECTED,
  WIFI_WAITING_TO_RETRY
};

WifiState wifiState = WIFI_DISCONNECTED;

const unsigned long CONNECT_TIMEOUT_MS = 15000;
const unsigned long HEALTH_CHECK_INTERVAL_MS = 5000;
const unsigned long MAX_BACKOFF_MS = 60000;

unsigned long connectStartedAt = 0;
unsigned long nextRetryAt = 0;
unsigned long lastHealthCheckAt = 0;

uint8_t retryAttempt = 0;

void printConnectionDetails() {
  Serial.println("WiFi Connected!");

  Serial.print("IP Address: ");
  Serial.println(WiFi.localIP());

  Serial.print("RSSI: ");
  Serial.print(WiFi.RSSI());
  Serial.println(" dBm");

  Serial.print("Channel: ");
  Serial.println(WiFi.channel());

  Serial.print("BSSID: ");
  Serial.println(WiFi.BSSIDstr());
}

void startWifiConnect() {
  WiFi.mode(WIFI_STA);
  WiFi.begin(WIFI_SSID, WIFI_PASS);

  connectStartedAt = millis();
  wifiState = WIFI_CONNECTING;

  Serial.print("Connecting to: ");
  Serial.println(WIFI_SSID);
}

void scheduleRetry() {
  if (retryAttempt < 6) {
    retryAttempt++;
  }

  unsigned long backoffMs = (1UL << retryAttempt) * 1000UL;

  if (backoffMs > MAX_BACKOFF_MS) {
    backoffMs = MAX_BACKOFF_MS;
  }

  nextRetryAt = millis() + backoffMs;
  wifiState = WIFI_WAITING_TO_RETRY;

  Serial.print("Retrying in ");
  Serial.print(backoffMs);
  Serial.println(" ms");
}

void loopWifiManager() {
  unsigned long now = millis();

  switch (wifiState) {

    case WIFI_DISCONNECTED:
      startWifiConnect();
      break;

    case WIFI_CONNECTING:

      if (WiFi.status() == WL_CONNECTED) {
        wifiState = WIFI_CONNECTED;
        retryAttempt = 0;
        lastHealthCheckAt = now;

        printConnectionDetails();

      } else if (now - connectStartedAt >= CONNECT_TIMEOUT_MS) {

        Serial.println("Connection timeout");

        WiFi.disconnect();
        scheduleRetry();
      }
      break;

    case WIFI_CONNECTED:

      if (WiFi.status() != WL_CONNECTED) {

        Serial.println("WiFi disconnected!");

        scheduleRetry();

      } else if (now - lastHealthCheckAt >= HEALTH_CHECK_INTERVAL_MS) {

        lastHealthCheckAt = now;

        Serial.print("WiFi healthy. RSSI: ");
        Serial.println(WiFi.RSSI());
      }
      break;

    case WIFI_WAITING_TO_RETRY:

      if (WiFi.status() == WL_CONNECTED) {

        wifiState = WIFI_CONNECTED;
        retryAttempt = 0;
        lastHealthCheckAt = now;

        printConnectionDetails();

      } else if ((long)(now - nextRetryAt) >= 0) {

        startWifiConnect();
      }
      break;
  }
}

void setup() {
  Serial.begin(115200);

  delay(200);

  Serial.println("ESP32 WiFi Manager Starting...");

  WiFi.mode(WIFI_STA);
}

void loop() {
  loopWifiManager();

  delay(10);
}
```
