// C++ code
//

float datos[] = {5.4, 5.39, 5.38, 5.31, 5.21, 5.03, 4.45, 3.95, 2.6, 1.49};
int tam = 10;

void setup() {
  Serial.begin(9600);
  float mayor = datos[0];

  for (int i = 1; i < tam; i++) {
    if (datos[i] > mayor) {
      mayor = datos[i];
    }
  }

  Serial.print("El numero mas grande es: ");
  Serial.println(mayor);
}

void loop() {}

void loop() {}
