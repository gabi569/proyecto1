// C++ code
//

int ledPin = 8;
int secuencia[] = {1, 0, 0, 1, 1, 0, 1, 1};
int pasos = 8;

void setup() {
  pinMode(ledPin, OUTPUT);
}

void loop() {
  for (int i = 0; i < pasos; i++) {
    digitalWrite(ledPin, secuencia[i]);
    delay(500);
  }
}
