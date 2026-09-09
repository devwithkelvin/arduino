#include <Servo.h>  //loading the library

int servoPin = 9;
int servoPos = 165;

Servo myServo;  //creating an object called my servo

void setup() {
  Serial.begin(9600);  //baud
  myServo.attach(servoPin);
}

void loop() {
  Serial.println("Enter an angle (range 0-165 degrees): ");
  while (Serial.available() == 0) {
  }
  servoPos = Serial.parseInt();
  myServo.write(servoPos);
}
