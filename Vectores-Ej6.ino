int base[] = {2, 6, 10, 11};
int tam = 4;

void setup() {
  Serial.begin(9600);

  for (int i = 0; i < tam; i++) {
    Serial.print("Multiplos de ");
    Serial.print(base[i]);
    Serial.print(": ");

    for (int m = 1; m <= 5; m++) {
      Serial.print(base[i] * m);
      Serial.print(" ");
    }
    Serial.println();
  }
}

void loop() {}
