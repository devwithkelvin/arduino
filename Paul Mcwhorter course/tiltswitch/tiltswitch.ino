int tiltPin = 2;
int tiltVal;
int buzzPin = 11;
int greenPin = 3;
int redPin = 4;
String upMsg = "board stable";
String tiltMsg = "board tilted!!";
int dt = 3000;
void setup() {
  pinMode(tiltPin, INPUT);
  pinMode(greenPin, OUTPUT);
  pinMode(redPin, OUTPUT);
  pinMode(buzzPin, OUTPUT);
  digitalWrite(tiltPin, HIGH);
  Serial.begin(9600);
}

void loop() {
  tiltVal = digitalRead(tiltPin);
 // Serial.println(tiltVal);  //0 when upside 1 when tilted
  if (tiltVal == 0) {
    Serial.println(upMsg);
    digitalWrite(greenPin, HIGH);
    digitalWrite(buzzPin, LOW);
    digitalWrite(redPin, LOW);
  } else{
    Serial.println(tiltMsg);
    digitalWrite(greenPin, LOW);
    digitalWrite(redPin, HIGH);
    digitalWrite(buzzPin, HIGH);
  }
  delay(50);
}
