int led = 12; 
 
void setup() {
  pinMode(led,OUTPUT);
}

void loop() {
  digitalWrite(led,HIGH);
  delay(500);
  digitalWrite(led,LOW);
  delay(150);
  digitalWrite(led,HIGH);
  delay(300);
  digitalWrite(led,LOW);
  delay(500);
  digitalWrite(led,HIGH);
  delay(1000);
}
