int readPin = A3;
float v2 = 0;
int delayTime = 500;
int readVal;
void setup() {
  pinMode(readPin, INPUT);
  Serial.begin(9600);  //baud rate, how fast i will be speaking to my arduino
}

void loop() {
  readVal = analogRead(readPin);  //analogRead only accepts one parameter and that is where the signal is coming from
  v2 = (5. / 1023.) * readVal;
  Serial.println(v2);
  delay(delayTime);
}
