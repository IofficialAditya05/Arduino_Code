int ledA=6;
int ledB=10;
int ledC=12;
void runner(int led1=-1, int led2=-1, int led3=-1){
   for(int i=0; i<=200; i=i+random(20,60)){
    if(led1!=-1){
      analogWrite(led1,i);
    }
    if(led2!=-1){
      analogWrite(led2,i);
    }
    if(led3!=-1){
      analogWrite(led3,i);
    }
    delay(300);
  }
  delay(400);
  for(int i=200; i>=0; i=i-random(20,60)){
    if(led1!=-1){
      analogWrite(led1,i);
    }
    if(led2!=-1){
      analogWrite(led2,i);
    }
    if(led3!=-1){
      analogWrite(led3,i);
    }
    delay(100);
  }
  delay(500);
}

void setup() {
  pinMode(ledA,OUTPUT);
  pinMode(ledB,OUTPUT);
  pinMode(ledC,OUTPUT);
}

void loop() {
  runner(ledA,ledB,ledC);
  runner(ledA,ledB);
  runner(ledA,ledC);
  runner(ledB,ledC);
  runner(ledA);
  runner(ledB);
  runner(ledC);
}
