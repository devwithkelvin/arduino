int analogPin=A2;
int readVal;
int buzzPin=8;
int dt=2000;

void setup() {
Serial.begin(9600);
pinMode(analogPin, INPUT);
pinMode(buzzPin,OUTPUT);
}

void loop() {
readVal=analogRead(analogPin);
Serial.println(readVal);

if(readVal>=1000){
digitalWrite(buzzPin,HIGH);
delay(dt);
digitalWrite(buzzPin,LOW);
}
}
