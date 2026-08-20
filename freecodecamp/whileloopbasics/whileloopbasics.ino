String userFeed;
void setup(){

Serial.begin(9600);
}

void loop(){
Serial.println("Hi how are you?");
while(Serial.available()==0){
  //only prints the statement once 
  //this while prevents printing of "hi how are you? " multiple times... it only prints it when the serial monitor input value has a value
}
 userFeed=Serial.parseInt();
Serial.println(userFeed);

}