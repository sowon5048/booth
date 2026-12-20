
const int buttonPin = 2;

bool lastReading = HIGH;
bool stableState = HIGH;
unsigned long changedAt = 0;

void setup() {
  Serial.begin(9600);
  pinMode(buttonPin, INPUT_PULLUP);
}

void loop() {
  bool reading = digitalRead(buttonPin);

  if (reading != lastReading) {
    changedAt = millis();
    lastReading = reading;
  }

  if (millis() - changedAt >= 15) {
    if (reading != stableState) {
      stableState = reading;

      if (stableState == LOW) {
        Serial.println("SPACE");
      }
    }
  }
}
