int led[]={2,3,4,5,6,7,8,9,10};
int numled=9;

void setup() {
  for(int i=0; i<numled; i++){
    pinMode(led[i],OUTPUT);
  }
}

void loop() {
  for(int i=1; i<numled-1; i++){
    digitalWrite(led[i-1],HIGH);
    digitalWrite(led[i],HIGH);
    digitalWrite(led[i+1],HIGH);
    delay(300);
    digitalWrite(led[i-1],LOW);
  }
}
