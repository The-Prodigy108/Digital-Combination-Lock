// DIGITAL COMBINATION LOCK (3 ON/OFF switches version)
// Board: NodeMCU 1.0 (ESP-12E Module) - ESP8266
// Password: A=ON, B=OFF, C=ON  (binary 101)
//
// Each switch connects its input pin to GND when ON.
// INPUT_PULLUP is used, so no external 10k resistors are needed.
// Boolean condition:  Y = A . B' . C
//
// NOTE: optional upgrade - requires 3 switches.

int A = D1;
int B = D2;
int C = D5;

int greenLED = D6;
int redLED = D7;

void setup() {
  pinMode(A, INPUT_PULLUP);
  pinMode(B, INPUT_PULLUP);
  pinMode(C, INPUT_PULLUP);

  pinMode(greenLED, OUTPUT);
  pinMode(redLED, OUTPUT);

  digitalWrite(redLED, HIGH);
  digitalWrite(greenLED, LOW);
}

void loop() {
  int a = digitalRead(A);
  int b = digitalRead(B);
  int c = digitalRead(C);

  // ON = LOW because of INPUT_PULLUP
  if (a == LOW && b == HIGH && c == LOW) {
    digitalWrite(greenLED, HIGH);
    digitalWrite(redLED, LOW);
  } else {
    digitalWrite(greenLED, LOW);
    digitalWrite(redLED, HIGH);
  }
}
