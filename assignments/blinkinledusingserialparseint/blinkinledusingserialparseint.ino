int numBlinks;
int j;
String msg = "How may blinks do you want: ";
int yellowPin = 12;
String message2 = "your number is: ";
int delayT = 500;
void setup() {
  Serial.begin(9600);
  pinMode(yellowPin, OUTPUT);
}

void loop() {
  Serial.println(msg);
  while (Serial.available() == 0) {
    //hangs the code when there is notheing written 
  }
  numBlinks = Serial.parseInt();
  for (j = 1; j <= numBlinks; j++) {
    digitalWrite(yellowPin, HIGH);
    delay(delayT);
    digitalWrite(yellowPin, LOW);
    delay(delayT);
  }
}
