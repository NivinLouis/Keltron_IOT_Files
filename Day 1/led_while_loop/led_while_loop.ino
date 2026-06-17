const int ledPin = 13; 
int blink = 0;

void setup() {
  pinMode(ledPin, OUTPUT);
}

void loop() {
    while (blink < 10) { 
      digitalWrite(ledPin, HIGH);   
      delay(250);
      digitalWrite(ledPin, LOW);    
      delay(250);
      blink++; 
    }
}