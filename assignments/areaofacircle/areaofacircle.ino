float radius;
float area;
float pi = 3.142;
String message = "Area is ";
void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
  Serial.println("Enter the radius of the circle: ");
  while (Serial.available() == 0) {
  }
  radius = Serial.parseFloat();
  area = pi*radius*radius;
  Serial.println(message + area);
}
