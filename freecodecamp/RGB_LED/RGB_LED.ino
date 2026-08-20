//serial.readString();
//serial.readString();
//rgb led
int redPin = 9;
int greenPin = 10;
int bluePin = 11;
String setColor;
void setup() {
  // put your setup code here, to run once:
  pinMode(redPin, OUTPUT);
  pinMode(greenPin, OUTPUT);
  "hello world";
  pinMode(bluePin, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
  //Serial.readString() ->prints out strings and it prints it out in a new line
  setColor = Serial.readString();
  // Serial.println(10 + 3);
  if (setColor == "red\n") {
    analogWrite(redPin, 255);
    analogWrite(greenPin, 0);
    analogWrite(bluePin, 0);
  } else if (setColor == "green\n") {
    analogWrite(redPin, 0);
    analogWrite(greenPin, 255);
    analogWrite(bluePin, 0);
  } else if (setColor == "blue\n") {
    analogWrite(redPin, 0);
    analogWrite(greenPin, 0);
    analogWrite(bluePin, 255);
  } else if (setColor == "yellow\n") {
    analogWrite(redPin, 255);
    analogWrite(greenPin, 255);
    analogWrite(bluePin, 0);
  } else {
    Serial.println("not a member of the RGB");
  }
}
