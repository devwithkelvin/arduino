int pinA=2;
int pinB=3;
void setup() {
pinMode(pinA,OUTPUT);
pinMode(pinB, OUTPUT);
}

void loop() {
digitalWrite(pinA,HIGH);
digitalWrite(pinB,LOW);
}
