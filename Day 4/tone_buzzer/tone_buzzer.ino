const int buzzerPin = 9;

void setup() {
  pinMode(buzzerPin, OUTPUT);
}

void loop() {
  tone(buzzerPin, 10000); 
  delay(500); 
  
  tone(buzzerPin, 600);  
  delay(500); 
  
}