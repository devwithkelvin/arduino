int readPin=A5;
float calcValue=0;
void setup() {
  // put your setup code here, to run once:
pinMode(readPin, INPUT);
Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
  calcValue=(5.0/1023)*(analogRead(readPin));
Serial.println(calcValue);
delay(500);
}
