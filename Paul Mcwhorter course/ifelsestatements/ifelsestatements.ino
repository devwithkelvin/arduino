int myPin = A2;
int readVal;
float V2;
int delayT = 250;
int redPin = 9;
void setup() {
  Serial.begin(9600);
  pinMode(myPin, INPUT);
  pinMode(redPin, OUTPUT);
}

void loop() {
  readVal = analogRead(myPin);
  V2 = (5. / 1023.) * readVal;
  Serial.print("potentialmeter voltage is ");
  Serial.println(V2);
  if (V2 > 2 && V2 < 3) {
    digitalWrite(redPin, HIGH);
  }
  if (V2 < 2 || V2 > 3) {
    digitalWrite(redPin, LOW);
  }
  delay(delayT);
}
//this was lighting up  an LED when the voltage was between 2.0v to 3.0v