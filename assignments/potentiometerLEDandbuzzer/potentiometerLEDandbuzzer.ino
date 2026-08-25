int analogPin = A2;
float voltage;
float readVal;
int delayTime = 500;
int redPin = 9;
int OrangePin = 8;
int greenPin = 7;
int buzzerPin = 5;  //lights the buzzer on 4.0+ voltages
String myString = "The potentialmeter voltage readind is ";
void setup() {
  pinMode(analogPin, INPUT);
  pinMode(redPin, OUTPUT);
  pinMode(greenPin, OUTPUT);
  pinMode(OrangePin, OUTPUT);
  pinMode(buzzerPin, OUTPUT);
  Serial.begin(9600);  //baud rate
}

void loop() {
  readVal = analogRead(analogPin);
  voltage = (5.0 / 1023.0) * readVal;
  Serial.println(myString + voltage);
  if (voltage < 2.0) {
    digitalWrite(greenPin, HIGH);
    digitalWrite(redPin, LOW);
    digitalWrite(OrangePin, LOW);
  }
  if (voltage < 3.0 && voltage > 2.0) {
    digitalWrite(OrangePin, HIGH);
    digitalWrite(redPin, LOW);
    digitalWrite(greenPin, LOW);
  }
  if (voltage < 5.0 && voltage > 4.0) {
    digitalWrite(redPin, HIGH);
    digitalWrite(greenPin, LOW);
    digitalWrite(OrangePin, LOW);
    //buzzer
    digitalWrite(buzzerPin, HIGH);
    delay(3000);
    digitalWrite(buzzerPin, LOW);
  }
  delay(delayTime);
}
