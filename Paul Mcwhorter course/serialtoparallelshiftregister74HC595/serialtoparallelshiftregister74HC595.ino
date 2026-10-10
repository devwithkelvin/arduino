int latchPin=11;
int clockPin=9;
int dataPin=12;
int dt=250;
// byte LEDs=0x88; //meaning hex incoming (11111111)
byte LEDs=0xF0;
byte LED2=0x0F;

void setup() {
Serial.begin(9600);
pinMode(latchPin, OUTPUT);
pinMode(dataPin,OUTPUT);
pinMode(clockPin, OUTPUT);
}

void loop() {
 digitalWrite(latchPin,LOW);//for sending ddata to the register
 shiftOut(dataPin,clockPin,LSBFIRST,LEDs);//parameters (pin Sending thedata from the arduino,clockpin,least significantbit first,leds);
 digitalWrite(latchPin,HIGH);//after sending the data you set it back to high again
 delay(dt);

  digitalWrite(latchPin,LOW);//for sending ddata to the register
 shiftOut(dataPin,clockPin,LSBFIRST,LED2);//parameters (pin Sending thedata from the arduino,clockpin,least significantbit first,leds);
 digitalWrite(latchPin,HIGH);//after sending the data you set it back to high again
 delay(dt);
}
