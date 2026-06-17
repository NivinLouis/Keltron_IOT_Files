const int trigPin = 9;
const int echoPin = 10;

long duration;
int currentDistance;
int previousDistance = 0;

const int threshold = 5; 

void setup() {
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  
  Serial.begin(9600);
  Serial.println("System Ready. Scanning for motion...");
}

void loop() {
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);
  duration = pulseIn(echoPin, HIGH);
  currentDistance = duration * 0.034 / 2;

  if (abs(currentDistance - previousDistance) > threshold) {
    Serial.print("Motion Detected! Object is now at: ");
    Serial.print(currentDistance);
    Serial.println(" cm");
  }

  previousDistance = currentDistance;

  delay(100); 
}