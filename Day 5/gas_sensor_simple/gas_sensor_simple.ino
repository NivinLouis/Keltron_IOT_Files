const int analogPin = A0;

void setup() {
  Serial.begin(9600);
  pinMode(analogPin, INPUT);
  delay(5000); 
  
  Serial.println("-------------------------------------");
  Serial.println("Reading Gas Levels:");
}

void loop() {
  int gasLevel = analogRead(analogPin);
  Serial.print("Gas Concentration (Raw): ");
  Serial.print(gasLevel);
  delay(500);
}