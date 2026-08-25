int potPin = A1;
int gPin = 6;
int delayT=1000;
int potVal;
float lEDVal;
void setup() {
  pinMode(potPin, INPUT);
  pinMode(gPin, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  potVal = analogRead(potPin);
  lEDVal = (255. / 1023.) * potVal;
  analogWrite(gPin, lEDVal);
  Serial.println(lEDVal);
  delay(1000);
}
