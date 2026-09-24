int pinB1 = 9;
int pinB2 = 8; 

int pinA1=7;
int pinA2=6;
void setup() {
  pinMode(pinB1, OUTPUT);
  pinMode(pinB2, OUTPUT);

  pinMode(pinA1, OUTPUT);
  pinMode(pinA2, OUTPUT);
}

void loop() {
  digitalWrite(pinA1, HIGH);
  digitalWrite(pinA2, LOW);
  digitalWrite(pinB1,HIGH);
  digitalWrite(pinB2,LOW);
  delay(3000);
 
  digitalWrite(pinA1, LOW);
  digitalWrite(pinA2, LOW);
  digitalWrite(pinB1,LOW);
  digitalWrite(pinB2,LOW);
  delay(2000);
}