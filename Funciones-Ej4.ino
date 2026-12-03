//C++ code
//

int pirPin = 2;
int luzPin = 8;

void controlarLuzMovimiento() {
  int movimiento = digitalRead(pirPin);
  if (movimiento == HIGH) {
    digitalWrite(luzPin, HIGH);
  } else {
    digitalWrite(luzPin, LOW);
  }
}

void setup() {
  pinMode(pirPin, INPUT);
  pinMode(luzPin, OUTPUT);
}

void loop() {
  controlarLuzMovimiento();
}
