const int analogPin = A0;
const int digitalPin = 8;

void setup() {
  Serial.begin(9600);
  pinMode(digitalPin, INPUT);
  delay(5000); 
  
  Serial.println("-------------------------------------");
  Serial.println("Reading Gas Levels:");
}

void loop() {
  int gasLevel = analogRead(analogPin);
  int gasDetected = digitalRead(digitalPin);

  Serial.print("Gas Concentration (Raw): ");
  Serial.print(gasLevel);
  
  Serial.print("\t | \tAlert Status: ");
  if (gasDetected == LOW) {
    Serial.println("WARNING! Gas Detected!");
  } else {
    Serial.println("Clear");
  }

  delay(500);
}