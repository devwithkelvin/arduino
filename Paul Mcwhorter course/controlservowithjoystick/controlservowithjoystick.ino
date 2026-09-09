#include <Servo.h>
int Xpin = A7;
int Ypin = A6;
int Xval;
int Yval;
Servo myServo;
int servoPin = 12;
float rotAngle;
void setup() {
  Serial.begin(9600);
  pinMode(Xpin, INPUT);
  pinMode(Ypin, INPUT);
  pinMode(servoPin, OUTPUT);
  myServo.attach(servoPin);
}

void loop() {
  Xval = analogRead(Xpin);
  Yval = analogRead(Ypin);
  rotAngle = (180.0 / 1023.0) * Xval;
  Serial.println(rotAngle);
  myServo.write(rotAngle);
  delay(1000);
}
