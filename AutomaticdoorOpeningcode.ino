#include <Servo.h>

Servo myServo;
int angle=0;
int servoPin=3;
int trig=10;
int echo=12;
int led=8;
long distance;
long disturbance;

void setup() {
  pinMode(led,OUTPUT);
  pinMode(trig,OUTPUT);
  pinMode(echo,INPUT);
  myServo.attach(servoPin);
}

void loop() {
  digitalWrite(trig,LOW);
  delayMicroseconds(5);
  digitalWrite(trig,HIGH);
  delayMicroseconds(10);
  digitalWrite(trig,LOW);
  disturbance=pulseIn(echo,HIGH);
  distance=disturbance*0.034/2;
  if (distance < 5) {
    digitalWrite(led, HIGH);   
    myServo.write(90);         
    delay(15000);               
    myServo.write(0);          
    digitalWrite(led, LOW);    
  }
}
}
