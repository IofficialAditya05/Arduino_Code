int ledR=3;
int ledG=6;
int ledP=10;
int ledB=11;

void blink(int led1=-1, int led2=-1, int led3=-1, int led4=-1){
  for(int i=0; i<=200; i=i+random(20,60)){
    if(led1!=-1) 
      analogWrite(led1,i);
    if(led2!=-1) 
      analogWrite(led2,i);
    if(led3!=-1) 
      analogWrite(led3,i);
    if(led4!=-1) 
      analogWrite(led4,i);
    delay(300);
  }
  delay(400);  

  for(int i=200; i>=0; i=i-random(20,60)){
    if(led1!=-1) 
      analogWrite(led1,i);
    if(led2!=-1) 
      analogWrite(led2,i);
    if(led3!=-1) 
      analogWrite(led3,i);
    if(led4!=-1) 
      analogWrite(led4,i);
    delay(100);
  }
  delay(500);
}

void setup() {
  pinMode(ledR,OUTPUT);
  pinMode(ledG,OUTPUT);
  pinMode(ledP,OUTPUT);
  pinMode(ledB,OUTPUT);
}

void loop() {
  blink(ledR,ledG,ledP,ledB);
  blink(ledR,ledG,ledP);
  blink(ledR,ledG,ledB);
  blink(ledR,ledG);
  blink(ledR,ledP,ledB);
  blink(ledR,ledP);
  blink(ledR,ledB);
  blink(ledR);
  blink(ledG,ledP,ledB);
  blink(ledG,ledP);
  blink(ledG,ledB);
  blink(ledG);
  blink(ledP,ledB);
  blink(ledP);
  blink(ledB);
}
