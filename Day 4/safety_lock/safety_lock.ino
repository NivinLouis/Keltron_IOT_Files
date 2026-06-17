const int RELAY_PIN = 8;
const int BUZZER_PIN = 9;
const String SECRET_PASSWORD = "OpenSesame";
void setup() {
  Serial.begin(9600);
  pinMode(RELAY_PIN, OUTPUT);
  pinMode(BUZZER_PIN, OUTPUT);
  digitalWrite(RELAY_PIN, LOW);
  Serial.println("Enter password to activate relay:");
}

void loop() {
  if (Serial.available() > 0) {
    String inputString = Serial.readStringUntil('\n');
    inputString.trim();
    
    if (inputString == SECRET_PASSWORD) {
      Serial.println("\n[ACCESS GRANTED] Activating Relay...");
      digitalWrite(RELAY_PIN, HIGH); 
      delay(3000); 
      digitalWrite(RELAY_PIN, LOW);
      Serial.println("[LOCKED] Relay reset. Ready for next input.");
    
    } else {
      Serial.print("\n[ACCESS DENIED] Invalid password attempted: ");
      Serial.println(inputString);
      for (int i = 0; i < 3; i++) {
        digitalWrite(BUZZER_PIN, HIGH); 
        delay(150);                     
        digitalWrite(BUZZER_PIN, LOW);  
        delay(100);                     
      }
    }
  }
}