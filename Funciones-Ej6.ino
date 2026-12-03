//C++ code
//

void encenderTodos(int pines[], int cantidad) {
  for (int i = 0; i < cantidad; i++) {
    digitalWrite(pines[i], HIGH);
  }
}

void setup() {
  int misLeds[] = {3, 4, 5, 6};
  for (int i = 0; i < 4; i++) {
    pinMode(misLeds[i], OUTPUT);
  }

  encenderTodos(misLeds, 4);
}

void loop() {}
