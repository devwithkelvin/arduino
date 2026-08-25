int j = 1;
int waitT = 750;
String myString = " + ";
int x = 12;
int y = 11;
int z;
float pi = 3.14;
float r = 2;
float area;
void setup() {
  Serial.begin(115200);  //setting up in the serail monitor
}
void loop() {
  area = pi * r * r;
  Serial.print("A circle of radius ");
  Serial.print(r);
  Serial.print(" has an area of ");
  Serial.println(area);
  delay(waitT);
  r=r+.5;
}
