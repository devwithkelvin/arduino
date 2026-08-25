int yellowPin = 6;
int redPin = 9;
int yellowTime = 500;
int redTime = 500;
//FOR LOOP VARIABLES
int yellowBlink = 3;
int redBlink = 5;
int j;  //number of times to loop for(1=3)
void setup() {
  pinMode(yellowPin, OUTPUT);
  pinMode(redPin, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  //YELLOW PIN
  for (j = 1; j <= yellowBlink; j++) {
    digitalWrite(yellowPin, HIGH);
    delay(yellowTime);
    digitalWrite(yellowPin, LOW);
    delay(yellowTime);
  }

  //RED PIN
  for (j = 1; j <= redBlink; j++) {
    digitalWrite(redPin, HIGH);
    delay(redTime);
    digitalWrite(redPin, LOW);
    delay(redTime);
  }
}
//for loops