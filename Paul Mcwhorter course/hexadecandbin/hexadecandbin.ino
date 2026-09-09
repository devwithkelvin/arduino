byte myByte = B11111111;
int delayTime = 1000;
void setup() {
  Serial.begin(9600);
}

void loop() {
  // Serial.println(myByte,HEX);
  Serial.print(myByte, DEC);
  Serial.print("  ");
  Serial.print(myByte, BIN);
  Serial.print("  ");
  Serial.println(myByte, HEX);



  myByte = myByte + 1;
  delay(delayTime);
}
