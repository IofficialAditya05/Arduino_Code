int irpin = A0;
int ledR = 6;
int ledO = 10;
int ledG = 12;

long distance;

void setup() {
  pinMode(ledR, OUTPUT);
  pinMode(ledO, OUTPUT);
  pinMode(ledG, OUTPUT);
}

void loop() {
  int sensor = analogRead(irpin);
  distance = (6787 / (sensor - 3)) - 4;
  if (distance < 10) {
    digitalWrite(ledR, HIGH);
    delay(300);
    digitalWrite(ledR, LOW);
    delay(300);
  } else if (distance < 30) {
    digitalWrite(ledO, HIGH);
    delay(300);
    digitalWrite(ledO, LOW);
    delay(300);
  } else {
    digitalWrite(ledG, HIGH);
    delay(300);
    digitalWrite(ledG, LOW);
    delay(300);
  }
}
