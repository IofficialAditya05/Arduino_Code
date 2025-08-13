int opin = 2;
int ledA = 12;
int tpin = 6;
int epin = 8;

void setup() {
  pinMode(tpin, OUTPUT);
  pinMode(epin, INPUT);
  pinMode(opin, INPUT);
  pinMode(ledA, OUTPUT);
}

void loop() {
  digitalWrite(tpin, LOW);
  delayMicroseconds(2);
  digitalWrite(tpin, HIGH);
  delayMicroseconds(10);
  digitalWrite(tpin, LOW);

  long duration = pulseIn(epin, HIGH);
  long distance = duration * 0.034 / 2;

  int sense = digitalRead(opin);
  if (distance < 50) {
    int bdelay = map(distance, 5, 50, 50, 500);
    bdelay = constrain(bdelay, 50, 500);
    if (sense == HIGH) {
      digitalWrite(ledA, HIGH);
      delay(bdelay);
      digitalWrite(ledA, LOW);
      delay(bdelay);
    } else {
      digitalWrite(ledA, LOW);
    }
  }
  else {
    digitalWrite(ledA, LOW);
  }
}
