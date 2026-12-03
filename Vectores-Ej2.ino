// C++ code
//

int vec[] = {10, 4, 2};
int tam = 3;

void setup() {
  Serial.begin(9600);

  for (int i = 0; i < tam - 1; i++) {
    for (int j = 0; j < tam - i - 1; j++) {
      if (vec[j] > vec[j + 1]) {
        int aux = vec[j];
        vec[j] = vec[j + 1];
        vec[j + 1] = aux;
      }
    }
  }

  Serial.print("Vector ordenado: ");
  for (int i = 0; i < tam; i++) {
    Serial.print(vec[i]);
    Serial.print(" ");
  }
}

void loop() {}

void loop() {
