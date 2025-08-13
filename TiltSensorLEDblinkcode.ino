int tpin=2;
int ledA=12;

void setup() {
  pinMode(tpin,INPUT);
  pinMode(ledA,OUTPUT);
}

void loop() {
  int sensor=digitalRead(tpin);

  if(sensor==HIGH){
    digitalWrite(ledA,HIGH);  
    delay(300);
    digitalWrite(ledA,LOW);
    delay(300);        
  }
  else{
    digitalWrite(ledA,LOW);
  }
}
