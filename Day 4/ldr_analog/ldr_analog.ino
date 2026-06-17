const int analogPin = A0;  

void setup() {
  Serial.begin(9600);
  
  Serial.println("Analog LDR Reading Started!");
  Serial.println("---------------------------");
}

void loop() {
  int lightIntensity = analogRead(analogPin);
  
  Serial.print("Raw Light Level: ");
  Serial.println(lightIntensity);

  delay(250); 
}