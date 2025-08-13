
int ledA=6;
int ledB=10;
int ledC=12;

void setup() {
  pinMode(ledA,OUTPUT);
  pinMode(ledB,OUTPUT);
  pinMode(ledC,OUTPUT);
}

void loop() {
  digitalWrite(ledA,LOW);
  delay(300);
  digitalWrite(ledB,LOW);
  delay(300);
  digitalWrite(ledC,LOW);
  delay(300);
  digitalWrite(ledC,HIGH);
  delay(400);
  digitalWrite(ledA,LOW);
  delay(400);
  digitalWrite(ledB,LOW);
  delay(400);
  digitalWrite(ledB,HIGH);
  delay(500);
  digitalWrite(ledA,LOW);
  delay(500);
  digitalWrite(ledC,LOW);
  delay(500);
  digitalWrite(ledB,HIGH);
  delay(600);
  digitalWrite(ledC,HIGH);
  delay(600);
  digitalWrite(ledA,LOW);
  delay(600);
  digitalWrite(ledA,HIGH);
  delay(700);
  digitalWrite(ledB,LOW);
  delay(700);
  digitalWrite(ledC,LOW);
  delay(700);
  digitalWrite(ledA,HIGH);
  delay(800);
  digitalWrite(ledC,HIGH);
  delay(800);
  digitalWrite(ledB,LOW);
  delay(800);
  digitalWrite(ledA,HIGH);
  delay(900);
  digitalWrite(ledB,HIGH);
  delay(900);
  digitalWrite(ledC,LOW);
  delay(900);
  digitalWrite(ledA,HIGH);
  delay(1000);
  digitalWrite(ledB,HIGH);
  delay(1000);
  digitalWrite(ledC,HIGH);
  delay(1000);
}
