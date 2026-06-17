const int buttonPin = 2;    
const int ledPin = 13;      

int ledState = LOW;         
int lastButtonState = HIGH; 

void setup() {
  pinMode(buttonPin, INPUT_PULLUP); 
  
  pinMode(ledPin, OUTPUT);          
}

void loop() {
  int buttonState = digitalRead(buttonPin);

  if (buttonState == LOW && lastButtonState == HIGH) {
    
    ledState = !ledState;            
    
    digitalWrite(ledPin, ledState); 
    
    delay(50);                      
  }

  lastButtonState = buttonState;    
}