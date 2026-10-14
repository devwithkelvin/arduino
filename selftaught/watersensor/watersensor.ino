int lvl = A0;
int buzzPin = 11;
int ledPin = 12;
int water_lvl;
int dt = 200;
void setup() {
  pinMode(lvl, INPUT);
  pinMode(buzzPin, OUTPUT);
  pinMode(ledPin, OUTPUT);
  Serial.begin(9600); 
  Serial.println("Water sensor awaiting for reading...");
}

void loop() {
  water_lvl = analogRead(lvl);
  if (water_lvl == 0) {
    Serial.println("No water detected");
    digitalWrite(buzzPin, LOW);
    digitalWrite(ledPin, LOW);
  } else {
    Serial.print("Water detected: ");
    Serial.println(water_lvl);
    digitalWrite(buzzPin, HIGH);
    delay(dt);
       digitalWrite(buzzPin, LOW);
delay(dt);
   digitalWrite(buzzPin, HIGH);
    digitalWrite(ledPin, HIGH);
  }
  delay(dt);
}
