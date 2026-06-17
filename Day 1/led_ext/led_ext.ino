const int internalLedPin = 13;
const int externalLedPin = 8;         

int blinkTime = 500;                   

void setup() {
  pinMode(internalLedPin, OUTPUT);
  pinMode(externalLedPin, OUTPUT);
}

void loop() {
  digitalWrite(internalLedPin, HIGH);   
  digitalWrite(externalLedPin, LOW);    
  delay(blinkTime);                    

  digitalWrite(internalLedPin, LOW);    
  digitalWrite(externalLedPin, HIGH);   
  delay(blinkTime);                    
}