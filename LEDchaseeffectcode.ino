int led[]={2,3,4,5,6,7,8,9};
int numE=8;

void setup() {
  for(int i=0; i<numE; i++){
    pinMode(led[i],OUTPUT);
  }
}

void loop() {
  for(int i=0; i<numE; i++){
    digitalWrite(led[i],HIGH);
    delay(70);
    digitalWrite(led[i],LOW);
  }
  delay(100);
  for(int i=numE-1; i>=0; i--){
    digitalWrite(led[i],HIGH);
    delay(70);
    digitalWrite(led[i],LOW);
  }
  delay(100);
}
