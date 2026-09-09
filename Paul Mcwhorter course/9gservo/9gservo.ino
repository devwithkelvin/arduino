//loading a library
#include <Servo.h>
int servoPin = 9;
int servoPosition = 170;

Servo myServo;  //having an object to interact with <Servo.h>
void setup() {
  Serial.begin(9600);
  myServo.attach(servoPin);
}

void loop() {
  Serial.println("What angle for the servo? ");
  while (Serial.available() == 0) {
    //this keeps the serial monitor idle when there is no input value
  }
  servoPosition = Serial.parseInt();
  myServo.write(servoPosition);//setting the position through myServo
}
