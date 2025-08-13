int irpin=5;
int ledA=10;

void setup() {
  pinMode(irpin,INPUT);
  pinMode(ledA,OUTPUT);
}

void loop() {
  int sensor=digitalRead(irpin);

  if(sensor==LOW){
    digitalWrite(ledA,HIGH);
    delay(300);
    digitalWrite(ledA,LOW);
    delay(300);
  }
  else{
    digitalWrite(ledA,LOW);
  }
}
