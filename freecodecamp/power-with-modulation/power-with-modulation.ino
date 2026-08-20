//diffrenciating between analogue and digital pins
int redPin = 9;
//how do we know between digital pin or analogue pin
//for analog if using a pin 4 use A4
//for digital if using a pin 4 use 4

void setup() {
  pinMode(redPin, OUTPUT);
}
void loop() {
  analogWrite(redPin,255);
  delay(1000);
  analogWrite(redPin, 40);  //use analogue write
  delay(1000);
}