// H-Bridge DC Motor Control
// Board: Arduino Uno
// Platform: Arduino Cloud / Arduino IDE
//
// Controls a transistor-based H-bridge using two digital output pins.
// The motor runs in one direction for 3 seconds, then reverses
// direction for 3 seconds, repeating continuously.
//
// Pin assignments from the ECSA evidential report:
// D3 -> H-bridge control input 1
// D2 -> H-bridge control input 2

const int p1 = 3;
const int p2 = 2;

void setup() {
  pinMode(p1, OUTPUT);
  pinMode(p2, OUTPUT);
}

void loop() {
  // Forward rotation
  digitalWrite(p1, HIGH);
  digitalWrite(p2, LOW);
  delay(3000);

  // Reverse rotation
  digitalWrite(p1, LOW);
  digitalWrite(p2, HIGH);
  delay(3000);
}
