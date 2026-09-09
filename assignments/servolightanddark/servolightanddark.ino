#include <Servo.h>

int analogPin=A2;
float readVal;
float resistor=330.0; //constant ohms given by the resistor
float resistance;

int servoPin=9;
int intialServoPosition=0;
Servo myServo; //creating a servo object
void setup() {
pinMode(analogPin,INPUT);
Serial.begin(9600);
myServo.attach(servoPin);
}

void loop() {
readVal=analogRead(analogPin);
if(readVal==0){
  Serial.println("too dark!");
}else{
resistance=resistor*((1023-readVal)/readVal);
Serial.print("raw resistance from the photoresistor is: ");
Serial.println(resistance);
myServo.write(100*(180/resistance));

}
delay(2000);
}
