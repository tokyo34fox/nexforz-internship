#include <DHT.h>
#include <math.h>

#define DHT_PIN 4
#define DHT_TYPE DHT22

DHT dht(DHT_PIN, DHT_TYPE);

struct SensorBundle {
  float tempC;
  float humidityPct;
  bool tempValid;
  bool humidityValid;
  bool sensorFault;
};

float tempHistory[3];
float humidityHistory[3];

uint8_t historyCount = 0;
uint8_t historyIndex = 0;
int stuckHumidityCount = 0;

float median3(float a, float b, float c) {
  if (a > b) {
    float t = a;
    a = b;
    b = t;
  }

  if (b > c) {
    float t = b;
    b = c;
    c = t;
  }

  if (a > b) {
    float t = a;
    a = b;
    b = t;
  }

  return b;
}

SensorBundle readDhtRobust() {
  SensorBundle data = {NAN, NAN, false, false, false};

  for (int attempt = 0; attempt < 3; attempt++) {
    float t = dht.readTemperature();
    float h = dht.readHumidity();

    if (!isnan(t) && !isnan(h) &&
        h >= 0 && h <= 100) {

      data.tempC = t;
      data.humidityPct = h;
      data.tempValid = true;
      data.humidityValid = true;

      return data;
    }

    Serial.println("DHT22 read failed. Retrying...");
    delay(250);
  }

  return data;
}

void setup() {
  Serial.begin(115200);
  dht.begin();

  Serial.println("DHT22 Sensor Initializing...");
  delay(2000);
}

void loop() {
  SensorBundle data = readDhtRobust();

  if (data.tempValid && data.humidityValid) {

    if (data.humidityPct == 0 ||
        data.humidityPct == 100) {
      stuckHumidityCount++;
    } else {
      stuckHumidityCount = 0;
    }

    data.sensorFault = (stuckHumidityCount > 10);

    tempHistory[historyIndex] = data.tempC;
    humidityHistory[historyIndex] = data.humidityPct;

    historyIndex = (historyIndex + 1) % 3;

    if (historyCount < 3) {
      historyCount++;
    }

    float filteredTemp = data.tempC;
    float filteredHumidity = data.humidityPct;

    if (historyCount == 3) {
      filteredTemp = median3(
        tempHistory[0],
        tempHistory[1],
        tempHistory[2]
      );

      filteredHumidity = median3(
        humidityHistory[0],
        humidityHistory[1],
        humidityHistory[2]
      );
    }

    Serial.printf(
      "{\"temp_c\":%.1f,\"humidity_pct\":%.1f,"
      "\"valid\":true,\"sensor_fault\":%s}\n",
      filteredTemp,
      filteredHumidity,
      data.sensorFault ? "true" : "false"
    );

  } else {
    Serial.println(
      "{\"valid\":false,\"error\":\"dht_read_fail\"}"
    );
  }

  delay(2000);
}
