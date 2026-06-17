const int buzzerPin = 8; 

void setup() {
  pinMode(buzzerPin, OUTPUT);
  
  digitalWrite(buzzerPin, HIGH); 
  
  delay(3000);                    
  
  digitalWrite(buzzerPin, LOW);  
}

void loop() {
  
}