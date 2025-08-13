int ledA=6;
void setup() {
  pinMode(ledA,OUTPUT);
}

void loop() {
  for(int i=0; i<=150; i=i+random(1,100)){
    analogWrite(ledA,i);
    delay(500);
  }
  delay(150);
  for(int i=150; i>0; i=i-random(1,100)){
    analogWrite(ledA,i);
    delay(300);
  }
}
