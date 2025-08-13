int tri=4;
int echo=6;
int ledA=10;

int minD=5;
int maxD=50;

long distance;
long duration;

void setup() {
  pinMode(tri,OUTPUT);
  pinMode(echo,INPUT);
  pinMode(ledA,OUTPUT);

  Serial.begin(9600);
}

void loop() {
  digitalWrite(tri,LOW);
  delay(5);
  digitalWrite(tri,HIGH);
  delay(15);
  digitalWrite(tri,LOW);

  duration=pulseIn(echo,HIGH);
  distance=duration*0.034/2;
  if(distance<=50){
    int blinkDelay=map(distance,minD,maxD,50,500);
    blinkDelay=constrain(blinkDelay,50,500);
  
    digitalWrite(ledA,HIGH);
    delay(blinkDelay);
    digitalWrite(ledA,LOW);
    delay(blinkDelay);
  }
  else{
    digitalWrite(ledA,LOW);
  }
}
