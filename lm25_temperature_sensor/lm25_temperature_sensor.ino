//lm 35 temperature sensor
int readPin = A2;
float scale_f=0.01;
float Temp;
float readValue;
float calcValue;
void setup() {
  pinMode(readPin, INPUT);
  Serial.begin(9600);
}

void loop() {
  readValue=analogRead(readPin);
  calcValue=readValue*(5.0/1023.0);
  Temp=calcValue/scale_f; 
  Serial.println(Temp);
} 
