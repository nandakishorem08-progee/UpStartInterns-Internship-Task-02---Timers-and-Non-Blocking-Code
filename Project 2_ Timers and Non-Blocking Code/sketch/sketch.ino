#include "DHT.h"

#define DHTPIN 2
#define DHTTYPE DHT22
#define LED_PIN 8
#define BLINK_PIN 7          
#define THRESHOLD_C 35.0

const unsigned long SENSOR_INTERVAL_MS = 2000;  
const unsigned long BLINK_INTERVAL_MS  = 500;   

DHT dht(DHTPIN, DHTTYPE);

unsigned long lastSensorRead = 0;
unsigned long lastBlink = 0;
bool blinkState = false;

void setup() {
  Serial.begin(9600);
  pinMode(LED_PIN, OUTPUT);
  pinMode(BLINK_PIN, OUTPUT);
  dht.begin();
}

void loop() {
  unsigned long now = millis();

  if (now - lastSensorRead >= SENSOR_INTERVAL_MS) {
    lastSensorRead += SENSOR_INTERVAL_MS;
    float temp = dht.readTemperature();
    if (isnan(temp)) {
      Serial.println("Sensor read failed");
    } else {
      Serial.print("Temperature: ");
      Serial.print(temp);
      Serial.println(" C");
      digitalWrite(LED_PIN, temp > THRESHOLD_C ? HIGH : LOW);
    }
  }

  if (now - lastBlink >= BLINK_INTERVAL_MS) {
    lastBlink += BLINK_INTERVAL_MS;
    blinkState = !blinkState;
    digitalWrite(BLINK_PIN, blinkState);
  }
}
