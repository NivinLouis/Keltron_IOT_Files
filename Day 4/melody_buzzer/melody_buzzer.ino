const int buzzerPin = 9;

void setup() {
  pinMode(buzzerPin, OUTPUT);
  
  tone(buzzerPin, 262, 300); 
  delay(350);                
  
  tone(buzzerPin, 330, 300);
  delay(350);
  
  tone(buzzerPin, 392, 600); 
  delay(650);
}

void loop() {
  
}