int Xpin = A7;
int Ypin = A6;
int switchPin = 9;
int Xval;
int Yval;
int Sval;
int dt = 200;
void setup() {
  Serial.begin(9600);
  pinMode(Xpin, INPUT);
  pinMode(Ypin, INPUT);
  pinMode(switchPin, INPUT);
  digitalWrite(switchPin, HIGH);
}

void loop() {
  Xval = analogRead(Xpin);
  Yval = analogRead(Ypin);
  Sval = digitalRead(switchPin);
  delay(dt);
  Serial.print("X value = ");
  Serial.print(Xval);
  Serial.print(" Y value = ");
  Serial.print(Yval);
  Serial.print(" The switch state is ");
  Serial.println(Sval);
}
