#include <ESP32Servo.h>
Servo servo;
const int servoPin = 27;
const int openAngle = 0;
const int closeAngle = 180;
const int minPulseWidth = 500;   
const int maxPulseWidth = 2500;  
const int trigPin = 26;
const int echoPin = 25;
const int distanceThreshold = 20; 
long distance, averageDistance;
long averDist[3];
void setup() {
  Serial.begin(9600);
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  servo.attach(servoPin, minPulseWidth, maxPulseWidth);
  servo.setPeriodHertz(50); 
  servoWrite(closeAngle);
  delay(100);
  servo.detach();
}
void loop() {
  for (int i = 0; i < 3; i++) {
    distance = readDistance();
    averDist[i] = distance;
    delay(10);
  }
  averageDistance = (averDist[0] + averDist[1] + averDist[2]) / 3;
  Serial.println(averageDistance);
  if (averageDistance <= distanceThreshold) {
    servo.attach(servoPin);
    delay(1);
    servo.write(openAngle);
    delay(3500);
  } else {
    servo.write(closeAngle);
    delay(1000);
    servo.detach();
  }
}
void servoWrite(int angle) {
  int pulseWidth = map(angle, 0, 180, minPulseWidth, maxPulseWidth);
  servo.writeMicroseconds(pulseWidth);
}
float readDistance() {
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);
  float distance = pulseIn(echoPin, HIGH) / 58.00;  
  return distance;
}
