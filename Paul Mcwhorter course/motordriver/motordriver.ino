int pinA = 3;  //to support pwm
int pinB = 5;
//joystick
int stickPin = A7;
float stickVal;
float rotSpeed;
int negativeVelocity;
int dt = 10; // Changed from 500 to 10 for super fast, real-time response
void setup() {
  Serial.begin(9600);
  pinMode(pinA, OUTPUT);
  pinMode(pinB, OUTPUT);
  pinMode(stickPin, INPUT);
}

void loop() {
  stickVal = analogRead(stickPin);
  rotSpeed = (stickVal / 1023.0) * 255; // Added .0 to fix the division math
  Serial.println(rotSpeed);
  if (rotSpeed > 126) {
    analogWrite(pinA, rotSpeed);
    analogWrite(pinB, 0);
  } else if (rotSpeed < 124) {
    negativeVelocity = 124 - rotSpeed;
     analogWrite(pinA, 0);
    analogWrite(pinB, negativeVelocity);
  }
  delay(dt);
}
