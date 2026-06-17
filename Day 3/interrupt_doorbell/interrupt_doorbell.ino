const int buttonPin = 2; 
const int ledPin = 13;   

volatile byte ledState = LOW; 

void setup() {
  pinMode(ledPin, OUTPUT);
  pinMode(buttonPin, INPUT_PULLUP); 
  
  attachInterrupt(digitalPinToInterrupt(buttonPin), toggleLED, FALLING);
}
void loop() {
  digitalWrite(ledPin, ledState);
}

void toggleLED() {
  ledState = !ledState; 
  delay(250);
}