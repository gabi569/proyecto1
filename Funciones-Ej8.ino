//C++ code
//

bool esMultiplo(int numero, int divisor) {
  if (divisor == 0) return false;
  return (numero % divisor == 0);
}

void setup() {
  Serial.begin(9600);

  if (esMultiplo(20, 5)) {
    Serial.println("20 es multiplo de 5");
  } else {
    Serial.println("No es multiplo");
  }
}

void loop() {}
