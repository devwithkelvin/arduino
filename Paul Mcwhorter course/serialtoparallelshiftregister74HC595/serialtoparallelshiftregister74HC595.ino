int latchPin = 11;
int clockPin = 9;
int dataPin = 12;
int dt = 500;
// byte LEDs=0x88; //meaning hex incoming (11111111)
byte LEDs = 0b00000000;

void setup() {
  Serial.begin(9600);
  pinMode(latchPin, OUTPUT);
  pinMode(dataPin, OUTPUT);
  pinMode(clockPin, OUTPUT);
}

void loop() {
  digitalWrite(latchPin, LOW);
  shiftOut(dataPin, clockPin, LSBFIRST, LEDs);
  digitalWrite(latchPin, HIGH);
  delay(dt);

  Serial.println(LEDs,HEX);
  LEDs = LEDs + 1;
}
