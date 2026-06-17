int counter = 0;
int threshold = 3;

void setup() {
  Serial.begin(9600);

  Serial.println("--- System Started ---");
  
  Serial.print("Starting threshold is set to: ");
  Serial.println(threshold);
  Serial.println("-------------------------");
}

void loop() {
  Serial.println("Entering main loop..."); 
  
  counter++; 
  
  Serial.print("Current counter value: ");
  Serial.println(counter);

  if (counter >= threshold) {
    Serial.println(">>> WARNING: Threshold reached! Resetting counter. <<<"); 
    counter = 0;
  }

  Serial.println("Loop finished. Pausing for 2 seconds...");
  Serial.println(""); 
  
  delay(2000); 
}