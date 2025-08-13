int lpin=A0;
int ledA=3;

void setup() {
  pinMode(lpin,INPUT);
  pinMode(ledA,OUTPUT);
  Serial.begin(9600);
}

void loop() {
  int sense=analogRead(lpin);
  Serial.println(sense);
  int brightness = map(sense, 0, 1023, 255, 0);
  analogWrite(ledA, brightness);

  delay(100);
}
