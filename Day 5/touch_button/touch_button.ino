const int touchPin = 2;
const int ledPin = 13;

int touchState = 0;

void setup() {
  pinMode(ledPin, OUTPUT);
  
  pinMode(touchPin, INPUT);
}

void loop() {
  touchState = digitalRead(touchPin);
  
  if (touchState == HIGH) {
    digitalWrite(ledPin, HIGH);
  } else {
    digitalWrite(ledPin, LOW);
  }
  
  delay(50);
}