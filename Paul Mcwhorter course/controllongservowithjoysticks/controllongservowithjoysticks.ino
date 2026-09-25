#include <Servo.h>
int Xpin = A7;
int Ypin = A6;
int Spin = 9;
int Xval;
int Yval;
int Sval;
int dt = 200;

int servoPin = 11;
int rotVal;

void setup() {
  Serial.begin(9600);
  pinMode(Xpin, INPUT);
  pinMode(Ypin, INPUT);
  pinMode(Spin, INPUT);
  pinMode(servoPin, OUTPUT);
  digitalWrite(Spin, HIGH);
}

void loop() {
  Xval = analogRead(Xpin);
  Yval = analogRead(Ypin);
  Sval = digitalRead(Spin);
  delay(dt);
  Serial.print("X value = ");
  Serial.print(Xval);
  Serial.print(" Y value = ");
  Serial.print(Yval);
  Serial.print(" Switch state is ");
  Serial.println(Sval);
  rotVal = (Xval / 1023) * 180;
  analogWrite(servoPin, rotVal);
}
