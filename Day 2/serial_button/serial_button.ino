const int buttonPin = 2; 

void setup() {
  Serial.begin(9600);
  
  pinMode(buttonPin, INPUT_PULLUP); 

  Serial.println("Hello World!");
}

void loop() {
  if (digitalRead(buttonPin) == LOW) {
    Serial.println("Button pressed!");
  }
  
  delay(50); 
}