const int ledPin = 13; 
int blinkSpeed = 1000; 

void setup() {
  pinMode(ledPin, OUTPUT);
}

void loop() {
  digitalWrite(ledPin, HIGH);   
  delay(blinkSpeed);            
  
  digitalWrite(ledPin, LOW);    
  delay(blinkSpeed);            
  
  blinkSpeed = 500;
}