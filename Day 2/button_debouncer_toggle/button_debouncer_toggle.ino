const int buttonPin = 2;    
const int ledPin = 13;      

int ledState = LOW;         

void setup() {
  pinMode(buttonPin, INPUT_PULLUP); 
  pinMode(ledPin, OUTPUT);          
}

void loop() {
  int buttonState = digitalRead(buttonPin);

  if (buttonState == LOW) {
    
    ledState = !ledState;            
    
    digitalWrite(ledPin, ledState); 
    
    delay(250); 
  }
}