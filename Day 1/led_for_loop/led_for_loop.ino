const int ledPin = 9;
int blink;

void setup() {
  pinMode(ledPin, OUTPUT);
}

void loop() {
    for (blink = 0; blink < 10; blink++) {
      digitalWrite(ledPin, HIGH);   
      delay(250);
      digitalWrite(ledPin, LOW);    
      delay(250);
    }
    delay(3000);
}