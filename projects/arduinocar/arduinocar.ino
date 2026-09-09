int A1_pin = 2;  //front left
int A2_pin = 3;
int B1_pin = 4;  //rear left
int B2_pin = 5;

int C1_pin = 6;
int C2_pin = 7;
int D1_pin = 8;
int D2_pin = 9;

void setup() {
  pinMode(A1_pin, OUTPUT);
  pinMode(A2_pin, OUTPUT);

  pinMode(B1_pin, OUTPUT);
  pinMode(B2_pin, OUTPUT);

  pinMode(C1_pin, OUTPUT);
  pinMode(C2_pin, OUTPUT);

  pinMode(D1_pin, OUTPUT);
  pinMode(D2_pin, OUTPUT);
}
void loop() {
  
  digitalWrite(A1_pin,HIGH);
  digitalWrite(B1_pin,HIGH);
  digitalWrite(C1_pin,LOW);
  digitalWrite(D1_pin,LOW);

  digitalWrite(A2_pin,LOW);
  digitalWrite(B2_pin,LOW);
  digitalWrite(C2_pin,HIGH);
  digitalWrite(D2_pin,HIGH); 
  delay(1000);
  digitalWrite(A1_pin,LOW);
  digitalWrite(B1_pin,LOW);
  digitalWrite(C1_pin,HIGH);
  digitalWrite(D1_pin,HIGH);

  digitalWrite(A2_pin,HIGH);
  digitalWrite(B2_pin,HIGH);
  digitalWrite(C2_pin,LOW);
  digitalWrite(D2_pin,LOW); 
  delay(1000);

}


// int A1_pin = 2;  // Front Left
// int A2_pin = 3;
// int B1_pin = 4;  // Rear Left
// int B2_pin = 5;

// int C1_pin = 6;  // Front Right
// int C2_pin = 7;
// int D1_pin = 8;  // Rear Right
// int D2_pin = 9;

// void setup() {
//   pinMode(A1_pin, OUTPUT);
//   pinMode(A2_pin, OUTPUT);
//   pinMode(B1_pin, OUTPUT);
//   pinMode(B2_pin, OUTPUT);

//   pinMode(C1_pin, OUTPUT);
//   pinMode(C2_pin, OUTPUT);
//   pinMode(D1_pin, OUTPUT);
//   pinMode(D2_pin, OUTPUT);

//   // Clear all outputs to LOW first
//   digitalWrite(A1_pin, LOW); digitalWrite(A2_pin, LOW);
//   digitalWrite(B1_pin, LOW); digitalWrite(B2_pin, LOW);
//   digitalWrite(C1_pin, LOW); digitalWrite(C2_pin, LOW);
//   digitalWrite(D1_pin, LOW); digitalWrite(D2_pin, LOW);
  
//   delay(1000); // Wait 1 second before driving
// }

// void loop() {
//   // Drive all 4 motors forward
//   digitalWrite(A1_pin, HIGH);
//   digitalWrite(A2_pin, LOW);

//   digitalWrite(B1_pin, HIGH);
//   digitalWrite(B2_pin, LOW);

//   digitalWrite(C1_pin, HIGH);
//   digitalWrite(C2_pin, LOW);

//   digitalWrite(D1_pin, HIGH);
//   digitalWrite(D2_pin, LOW);

//   delay(2000); // Keep driving forward for 2 seconds
// }