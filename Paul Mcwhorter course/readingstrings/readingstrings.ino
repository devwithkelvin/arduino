String prompt = "Which LED do you want to light(red, green or yellow)? ";
String msg = " LED is on";
String LED;
int pinRed = 6;
int pinGreen = 7;
int pinYellow = 8;
void setup() {
  Serial.begin(9600);
  pinMode(pinRed, OUTPUT);
  pinMode(pinGreen, OUTPUT);
  pinMode(pinYellow, OUTPUT);
}

void loop() {
  Serial.println(prompt);
  while (Serial.available() == 0) {
  }
  LED = Serial.readString();
  LED.trim();
  if (LED == "red") {
    digitalWrite(pinRed, HIGH);
    digitalWrite(pinGreen, LOW);
    digitalWrite(pinYellow, LOW);
    Serial.println("red LED on");
  } else if (LED == "green") {
    digitalWrite(pinRed, LOW);
    digitalWrite(pinGreen, HIGH);
    digitalWrite(pinYellow, LOW);
    Serial.println("green LED on");
  } else if (LED == "yellow") {
    digitalWrite(pinRed, LOW);
    digitalWrite(pinGreen, LOW);
    digitalWrite(pinYellow, HIGH);
    Serial.println("yellow LED on");
  } else {
    digitalWrite(pinRed, HIGH);
    digitalWrite(pinGreen, HIGH);
    digitalWrite(pinYellow, HIGH);
    Serial.println("invalid choice");
  }
  delay(1000);
}
