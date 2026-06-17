const int ledPin = 9; 
int brightness = 255; 

void setup() {
  pinMode(ledPin, OUTPUT);
}

void loop() {
  analogWrite(ledPin, brightness);

  if (brightness > 127) {
    delay(1000);
  } 
  else {
    delay(200);
  }

  brightness = brightness - 50;

  if (brightness < 0) {
    brightness = 255; 
    delay(2000);
  }
}