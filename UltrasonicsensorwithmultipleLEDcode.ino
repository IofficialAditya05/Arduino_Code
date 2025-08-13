int tri=2;
int echo=6;
int ledR=12;
int ledO=8;
int ledG=10;

int minD=5;
int maxD=50;

long distance;
long duration;

void setup() {
  pinMode(tri,OUTPUT);
  pinMode(echo,INPUT);
  pinMode(ledR,OUTPUT);
  pinMode(ledO,OUTPUT);
  pinMode(ledG,OUTPUT);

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

  if(distance<=maxD){
    int blinkDelay=map(distance,minD,maxD,50,500);
    blinkDelay=constrain(blinkDelay,50,500);

    if (distance<=10){
      digitalWrite(ledR,HIGH);
      delay(blinkDelay);
      digitalWrite(ledR,LOW);
      delay(blinkDelay);
    }
    else if(distance<=30){
      digitalWrite(ledO,HIGH);
      delay(blinkDelay);
      digitalWrite(ledO,LOW);
      delay(blinkDelay);
    }
    else{
      digitalWrite(ledG,HIGH);
      delay(blinkDelay);
      digitalWrite(ledG,LOW);
      delay(blinkDelay);
    }
  }
  else{
    digitalWrite(ledR,LOW);
    digitalWrite(ledO,LOW);
    digitalWrite(ledG,LOW);
  }
}
