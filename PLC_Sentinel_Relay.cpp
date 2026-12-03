#include <Arduino.h>

#define RELAY_PIN 7

#define RELAY_ON LOW
#define RELAY_OFF HIGH

unsigned long previousTime = 0;
bool abnormalMode = true;

void setup() {
  Serial.begin(9600);

  pinMode(RELAY_PIN, OUTPUT);

  digitalWrite(RELAY_PIN, RELAY_ON);

  Serial.println("PLC SENTINEL");
  Serial.println("SYSTEM ON");
  Serial.println("RFID CARD UNDETECTED");
  Serial.println("ABNORMAL CONDITION");
  Serial.println("FAN ON");
}

void loop() {

  if (millis() - previousTime >= 10000) {

    previousTime = millis();

    abnormalMode = !abnormalMode;

    if (abnormalMode) {

      digitalWrite(RELAY_PIN, RELAY_ON);

      Serial.println("RFID CARD UNDETECTED");
      Serial.println("ABNORMAL CONDITION");
      Serial.println("FAN ON");

    } else {

      digitalWrite(RELAY_PIN, RELAY_OFF);

      Serial.println("RFID CARD DETECTED");
      Serial.println("SYSTEM NORMAL");
      Serial.println("FAN OFF");
    }
  }
}
