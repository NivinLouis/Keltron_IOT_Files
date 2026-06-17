const int potPin = A0;
int potValue = 0;
float voltage = 0.0; 

void setup() {
  Serial.begin(9600);
}

void loop() {
  potValue = analogRead(potPin);

  voltage = potValue * (5.0 / 1023.0);

  Serial.print("Raw Value: ");
  Serial.print(potValue);
  Serial.print("  |  Mapped Voltage: ");
  Serial.print(voltage);
  Serial.println(" V");

  delay(100);
}