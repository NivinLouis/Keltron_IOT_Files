const int buttonPin = 2;
const int ledPin = 13;

volatile int systemState = 0; 

void setup() {
  pinMode(ledPin, OUTPUT);
  pinMode(buttonPin, INPUT_PULLUP);
  
  attachInterrupt(digitalPinToInterrupt(buttonPin), changeMode, FALLING);
}

void loop() {
  
  switch (systemState) {
    case 0: 
      digitalWrite(ledPin, LOW);
      break;
      
    case 1: 
      digitalWrite(ledPin, HIGH);
      delay(500); 
      digitalWrite(ledPin, LOW);
      delay(500);
      break;
      
    case 2: 
      digitalWrite(ledPin, HIGH);
      delay(100);
      digitalWrite(ledPin, LOW);
      delay(100);
      break;
  }
}

void changeMode() {
  systemState++; 
  if (systemState > 2) {
    systemState = 0; 
  }
}