int ledA=6;
int ledB=10;

void setup() {
  pinMode(ledA,OUTPUT);
  pinMode(ledB,OUTPUT);
}

void loop() {
  digitalWrite(ledA,HIGH);
  delay(100);
  digitalWrite(ledB,HIGH);
  delay(100);
  digitalWrite(ledA,LOW);
  delay(300);
  digitalWrite(ledB,HIGH);
  delay(300);
  digitalWrite(ledB,LOW);
  delay(1000);
  digitalWrite(ledA,HIGH);
  delay(1000);
  digitalWrite(ledA,LOW);
  delay(500);
  digitalWrite(ledB,LOW);
  delay(500);
  digitalWrite(ledB,HIGH);
  delay(200);
  digitalWrite(ledA,LOW);
  delay(200);
}
