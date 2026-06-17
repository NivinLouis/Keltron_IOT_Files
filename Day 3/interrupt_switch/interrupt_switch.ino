int currentState = 0; 
const int ledPin = 13;

void setup() {
  pinMode(ledPin, OUTPUT);
}

void loop() {
  
  switch (currentState) {
    case 0: 
      digitalWrite(ledPin, LOW);
      break;
      
    case 1: 
      digitalWrite(ledPin, HIGH);
      break;
      
    case 2: 
      digitalWrite(ledPin, HIGH);
      delay(100);
      digitalWrite(ledPin, LOW);
      delay(100);
      break;
  }
}