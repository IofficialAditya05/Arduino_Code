
int ledA=6;
int ledB=10;

void setup() {
  pinMode(ledA,OUTPUT);
  pinMode(ledB,OUTPUT);
}

void loop() {
  for(int i=0; i<=200; i=i+random(20,60)){
    analogWrite(ledA,i);
    delay(300);
    analogWrite(ledB,i);
    delay(300);
  }
  delay(100);
  for(int i=200; i>=0; i=i-random(20,60)){
    analogWrite(ledA,i);
    delay(100);
    analogWrite(ledB,i);
    delay(100);
  }
  delay(1000);
  for(int i=0; i<=200; i=i+random(20,60)){
    analogWrite(ledA,i);
    delay(300);
  }
  for(int i=0; i<=200; i=i+random(20,60)){
    analogWrite(ledB,i);
    delay(300);
  }
  for(int i=200; i>=0; i=i-random(20,60)){
    analogWrite(ledA,i);
    delay(100);
  }
  for(int i=200; i>=0; i=i-random(20,60)){
    analogWrite(ledB,i);
    delay(100);
  }
}
