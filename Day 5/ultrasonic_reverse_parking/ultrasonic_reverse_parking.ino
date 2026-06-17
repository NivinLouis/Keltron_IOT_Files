const int trigPin = 9;
const int echoPin = 10;
const int buzzerPin = 8; 

long duration;
long distance;

void setup() {
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  pinMode(buzzerPin, OUTPUT); 
  
  Serial.begin(9600);
}

void loop() {
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  duration = pulseIn(echoPin, HIGH);
  distance = duration * 0.034 / 2;

  Serial.print("Distance: ");
  Serial.print(distance);
  Serial.println(" cm");

  if (distance > 100 || distance <= 0) {
    noTone(buzzerPin);
    delay(50); 
  } 
  else if (distance <= 5) {
    tone(buzzerPin, 1000); 
    delay(50); 
  } 
  else {
    int beepPause = map(distance, 5, 100, 50, 500); 
    
    tone(buzzerPin, 1000); 
    delay(50);             
    noTone(buzzerPin);     
    delay(beepPause);      
  }
}