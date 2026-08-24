int readPin=A3;
int v2=0;
int delayTime=500;
void setup() {
pinMode(readPin,INPUT);
Serial.begin(9600);//baud rate, how fast i will be speaking to my arduino
}

void loop() {
v2=analogRead(readPin);//analogRead only accepts one parameter and that is where the signal is coming from
Serial.println(v2);
delay(delayTime);
}
