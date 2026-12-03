//C++ code
//

int buzzer = 7;

void melodiaVictoria() {
  int notas[] = {523, 659, 784, 1046}; // Do, Mi, Sol, Do agudo
  for (int i = 0; i < 4; i++) {
    tone(buzzer, notas[i], 200);
    delay(250);
  }
  noTone(buzzer);
}

void melodiaDerrota() {
  int notas[] = {440, 392, 349, 261}; // La, Sol, Fa, Do
  for (int i = 0; i < 4; i++) {
    tone(buzzer, notas[i], 300);
    delay(350);
  }
  noTone(buzzer);
}

void setup() {
  pinMode(buzzer, OUTPUT);
  melodiaVictoria();
  delay(1500);
  melodiaDerrota();
}

void loop() {}
