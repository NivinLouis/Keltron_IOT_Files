const int ledPin = 13;
int roundNum; 
int blink;

void setup() {
  pinMode(ledPin, OUTPUT);
}

void loop() {
  roundNum = 1; 
  
  while (roundNum <= 10) { 
    blink = 0; 
    
    while (blink < roundNum) { 
      digitalWrite(ledPin, HIGH);   
      delay(250);
      digitalWrite(ledPin, LOW);    
      delay(250);
      blink++; 
    }

    delay(3000);
    roundNum++; 
  }
}