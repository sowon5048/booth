
const int pins[] = {2, 3};
const char keys[] = {'A', 'D'};

bool lastReading[] = {HIGH, HIGH};
bool stableState[] = {HIGH, HIGH};
unsigned long changedAt[] = {0, 0};

void setup() {
  Serial.begin(9600);

  for (int i = 0; i < 2; i++) {
    pinMode(pins[i], INPUT_PULLUP);
  }
}

void loop() {
  for (int i = 0; i < 2; i++) {
    bool reading = digitalRead(pins[i]);

    if (reading != lastReading[i]) {
      changedAt[i] = millis();
      lastReading[i] = reading;
    }

    if (millis() - changedAt[i] >= 15) {
      if (reading != stableState[i]) {
        stableState[i] = reading;

        if (stableState[i] == LOW) {
          Serial.println(keys[i]);
        }
      }
    }
  }
}
