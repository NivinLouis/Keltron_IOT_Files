const int externalLED = 9;
const int internalLED = 13;

int flashSpeed = 100;

void setup() {
  pinMode(externalLED, OUTPUT);
  pinMode(internalLED, OUTPUT);
}

void loop() {
  for (int i = 0; i < 2; i++) {
    digitalWrite(externalLED, HIGH);
    delay(flashSpeed);
    digitalWrite(externalLED, LOW);
    delay(flashSpeed);
  }

  for (int i = 0; i < 2; i++) {
    digitalWrite(internalLED, HIGH);
    delay(flashSpeed);
    digitalWrite(internalLED, LOW);
    delay(flashSpeed);
  }
}