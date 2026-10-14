int flamePin=A0;
int buzzerPin=10;
int motorB1=11;
int motorB2=12;
int ledPin=2;
int threshhold=20;
int sensorValue;
int dt=50;

void setup() {
pinMode(flamePin,INPUT);
pinMode(buzzerPin,OUTPUT);
pinMode(ledPin,OUTPUT);
pinMode(motorB1,OUTPUT);
pinMode(motorB2,OUTPUT);
Serial.begin(9600);
}

void loop() {
sensorValue=analogRead(flamePin);
Serial.print("IR light level: ");
Serial.println(sensorValue);
//conditionals
if(sensorValue>threshhold){
    Serial.println("FLAME DETECTED!");
   digitalWrite(ledPin,HIGH);
   delay(dt);
   digitalWrite(ledPin,LOW);
   digitalWrite(buzzerPin,HIGH);
     delay(dt);
      digitalWrite(buzzerPin,LOW);
      //motor
      digitalWrite(motorB1,LOW);
     digitalWrite(motorB2,HIGH);
      
}
else {
  //to turn off everything
    digitalWrite(ledPin, LOW);
       digitalWrite(buzzerPin,LOW);
          digitalWrite(motorB1,LOW);
     digitalWrite(motorB2,LOW);

  }
  delay(dt);
}
