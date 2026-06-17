const int ledPin = 13;
int blink;
int rounds;

void setup() {
  pinMode(ledPin, OUTPUT);
}

void loop() {
  for (rounds = 1; rounds <= 10; rounds++) {
    for ( blink = 0; blink < round; blink++) {
      digitalWrite(ledPin, HIGH);   
      delay(250);
      digitalWrite(ledPin, LOW);    
      delay(250);
    }
    delay(3000);
  }
}