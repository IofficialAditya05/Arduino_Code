int led[]={2,3,4,5,6,7,8,9,10};
int numled=9;

void setup() {
  for(int i=0; i<numled; i++){
    pinMode(led[i],OUTPUT);
  }
}

void loop() {
  for(int i=0; i<numled-2; i++){
    if(i==0){
      digitalWrite(led[0],HIGH);
      digitalWrite(led[1],HIGH);
      digitalWrite(led[2],HIGH);
    }
    else{
      digitalWrite(led[i+2],HIGH);
      digitalWrite(led[i],LOW);
    }
    delay(300);
  }
}
