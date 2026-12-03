// C++ code
//
int numeros[] = {10, 20, 30, 40, 50, 60, 70, 80, 90, 100};
int cantidad = 10;

void setup() {
  Serial.begin(9600);
  float suma = 0;

  for (int i = 0; i < cantidad; i++) {
    suma += numeros[i];
  }

  float media = suma / cantidad;
  Serial.print("La media es: ");
  Serial.println(media);
}

void loop() {}
