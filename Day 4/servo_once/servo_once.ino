#include <Servo.h>

Servo myServo;

int servoPin = 9;

void setup() {
  myServo.attach(servoPin); 
  myServo.write(90);
}

void loop() {       
}