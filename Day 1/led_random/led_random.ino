const int ledPin = 13;

void setup() {
  pinMode(ledPin, OUTPUT);
  randomSeed(analogRead(0)); 
  int diceRoll = random(1, 7); 

  for (int i = 0; i < diceRoll; i++) {
    digitalWrite(ledPin, HIGH);   
    delay(300);                   
    digitalWrite(ledPin, LOW);    
    delay(300);                   
  }
}

void loop() {
}