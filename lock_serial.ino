// DIGITAL COMBINATION LOCK (Serial Monitor version)
// Board: NodeMCU 1.0 (ESP-12E Module) - ESP8266
// Password: 101
// Green LED (D6) = access granted, Red LED (D7) = locked / denied

int greenLED = D6;
int redLED = D7;

String password = "101";
String enteredPassword = "";

void setup() {
  pinMode(greenLED, OUTPUT);
  pinMode(redLED, OUTPUT);

  // Start in the locked state
  digitalWrite(greenLED, LOW);
  digitalWrite(redLED, HIGH);

  Serial.begin(9600);

  Serial.println("DIGITAL COMBINATION LOCK");
  Serial.println("Enter your 3-digit password:");
}

void loop() {
  if (Serial.available() > 0) {

    enteredPassword = Serial.readStringUntil('\n');
    enteredPassword.trim();

    if (enteredPassword == password) {

      digitalWrite(greenLED, HIGH);
      digitalWrite(redLED, LOW);

      Serial.println("ACCESS GRANTED!");
      Serial.println("LOCK OPEN");

      delay(5000);   // keep the lock open for 5 seconds

    } else {

      digitalWrite(greenLED, LOW);
      digitalWrite(redLED, HIGH);

      Serial.println("ACCESS DENIED!");
    }

    // Lock again
    digitalWrite(greenLED, LOW);
    digitalWrite(redLED, HIGH);

    Serial.println("LOCKED");
    Serial.println("Enter password again:");
  }
}
