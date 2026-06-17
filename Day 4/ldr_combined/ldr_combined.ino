const int analogPin = A0; 
const int digitalPin = 2; 
const int ledPin = 13;    

void setup() {
  Serial.begin(9600);
  
  pinMode(digitalPin, INPUT);
  pinMode(ledPin, OUTPUT);
  
  Serial.println("LDR Module Test Started!");
  Serial.println("------------------------");
}

void loop() {
  int analogVal = analogRead(analogPin);
  
  int digitalVal = digitalRead(digitalPin);

  Serial.print("Analog Value: ");
  Serial.print(analogVal);
  Serial.print("\t | \tDigital Value: ");
  Serial.println(digitalVal);

  if (digitalVal == HIGH) {
    digitalWrite(ledPin, HIGH); 
  } else {
    digitalWrite(ledPin, LOW);  
  }

  delay(500); 
}