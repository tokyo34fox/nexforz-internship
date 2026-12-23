```cpp
#include <WiFi.h>
#include <time.h>
#include "secrets.h"

const char* NTP_SERVER = "pool.ntp.org";

bool timeSynced = false;

bool syncTime(uint32_t timeoutMs = 10000) {
  configTime(0, 0, NTP_SERVER);

  setenv("TZ", "IST-5:30", 1);
  tzset();

  struct tm ti;
  uint32_t start = millis();

  while (!getLocalTime(&ti) &&
         (millis() - start < timeoutMs)) {
    delay(200);
    Serial.print(".");
  }

  Serial.println();

  timeSynced = getLocalTime(&ti);

  if (timeSynced) {
    Serial.println("NTP synchronization successful!");

    Serial.printf("IST: %04d-%02d-%02d %02d:%02d:%02d\n",
      ti.tm_year + 1900,
      ti.tm_mon + 1,
      ti.tm_mday,
      ti.tm_hour,
      ti.tm_min,
      ti.tm_sec);
  } else {
    Serial.println("NTP synchronization failed!");
  }

  return timeSynced;
}

String isoTimestamp() {
  if (!timeSynced) return "";

  time_t now = time(nullptr);
  struct tm utcTime;

  gmtime_r(&now, &utcTime);

  char buffer[25];

  strftime(buffer, sizeof(buffer),
           "%Y-%m-%dT%H:%M:%SZ", &utcTime);

  return String(buffer);
}

void setup() {
  Serial.begin(115200);

  WiFi.begin(WIFI_SSID, WIFI_PASS);

  Serial.print("Connecting to WiFi...");

  while (WiFi.status() != WL_CONNECTED) {
    delay(300);
    Serial.print(".");
  }

  Serial.println("\nWiFi Connected!");
  Serial.println(WiFi.localIP());

  syncTime();
}

void loop() {
  if (!timeSynced) {
    Serial.println("Retrying NTP synchronization...");
    syncTime();
  }

  Serial.printf("UTC Timestamp: %s | Valid: %s\n",
    isoTimestamp().c_str(),
    timeSynced ? "true" : "false");

  delay(5000);
}
```
