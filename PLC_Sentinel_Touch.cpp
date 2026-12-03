#include <Arduino.h>
#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

// OLED SETTINGS
#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64
#define OLED_RESET -1

Adafruit_SSD1306 display(
  SCREEN_WIDTH,
  SCREEN_HEIGHT,
  &Wire,
  OLED_RESET
);

// PIN DEFINITIONS
#define TOUCH_PIN 2
#define RELAY_PIN 7
#define BUZZER_PIN 8

// Relay module is assumed active LOW
#define RELAY_ON LOW
#define RELAY_OFF HIGH

// TIMING
const unsigned long DOUBLE_TOUCH_TIME = 450;
const unsigned long DEBOUNCE_TIME = 50;

// VARIABLES
bool lastReading = LOW;
bool stableState = LOW;

bool firstTouchPending = false;
bool abnormal = false;

unsigned long debounceTime = 0;
unsigned long firstTouchTime = 0;

// OLED DISPLAY FUNCTION
void showDisplay(const char* line1,
                 const char* line2) {

  display.clearDisplay();
  display.setTextColor(SSD1306_WHITE);

  display.setTextSize(1);
  display.setCursor(20, 5);
  display.println("PLC SENTINEL");

  display.drawLine(0, 18, 128, 18,
                   SSD1306_WHITE);

  display.setTextSize(2);
  display.setCursor(5, 30);
  display.println(line1);

  display.setTextSize(1);
  display.setCursor(5, 53);
  display.println(line2);

  display.display();
}

// NORMAL BEHAVIOUR
void normalMode() {

  abnormal = false;

  digitalWrite(RELAY_PIN, RELAY_OFF);
  digitalWrite(BUZZER_PIN, LOW);

  showDisplay("NORMAL", "System Status: SAFE");
}

// ABNORMAL BEHAVIOUR
void abnormalMode() {

  abnormal = true;

  digitalWrite(RELAY_PIN, RELAY_ON);
  digitalWrite(BUZZER_PIN, HIGH);

  showDisplay("ABNORMAL", "ALERT DETECTED!");
}

// SETUP
void setup() {

  pinMode(TOUCH_PIN, INPUT);
  pinMode(RELAY_PIN, OUTPUT);
  pinMode(BUZZER_PIN, OUTPUT);

  digitalWrite(RELAY_PIN, RELAY_OFF);
  digitalWrite(BUZZER_PIN, LOW);

  Serial.begin(9600);

  if (!display.begin(
        SSD1306_SWITCHCAPVCC, 0x3C)) {
    while (true) {
      // OLED initialization failed
    }
  }

  showDisplay("READY", "PLC Sentinel ON");

  Serial.println("PLC SENTINEL STARTED");
}

// MAIN LOOP
void loop() {

  unsigned long currentTime = millis();

  bool reading = digitalRead(TOUCH_PIN);

  // DEBOUNCE
  if (reading != lastReading) {
    debounceTime = currentTime;
  }

  if (currentTime - debounceTime > DEBOUNCE_TIME) {

    if (reading != stableState) {

      stableState = reading;

      // NEW TOUCH DETECTED
      if (stableState == HIGH) {

        if (firstTouchPending &&
            currentTime - firstTouchTime
            <= DOUBLE_TOUCH_TIME) {

          // DOUBLE TOUCH
          firstTouchPending = false;

          if (!abnormal) {
            abnormalMode();
            Serial.println("ABNORMAL BEHAVIOUR");
          }

        } else {

          // FIRST TOUCH
          firstTouchPending = true;
          firstTouchTime = currentTime;

          Serial.println("FIRST TOUCH DETECTED");
        }
      }
    }
  }

  lastReading = reading;

  // SINGLE TOUCH CONFIRMATION
  if (firstTouchPending &&
      currentTime - firstTouchTime
      > DOUBLE_TOUCH_TIME) {

    firstTouchPending = false;

    normalMode();

    Serial.println("NORMAL BEHAVIOUR");
  }
}
