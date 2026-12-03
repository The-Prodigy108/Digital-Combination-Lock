// LED TEST - alternates green and red every 2 seconds
// Use this to check LED wiring (green on D6, red on D7).

int greenLED = D6;
int redLED = D7;

void setup() {
  pinMode(greenLED, OUTPUT);
  pinMode(redLED, OUTPUT);
}

void loop() {
  digitalWrite(greenLED, HIGH);
  digitalWrite(redLED, LOW);
  delay(2000);

  digitalWrite(greenLED, LOW);
  digitalWrite(redLED, HIGH);
  delay(2000);
}
