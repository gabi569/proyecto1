//C++ code
//

int lanzarDado(int lados) {
  return random(1, lados + 1);
}

void setup() {
  Serial.begin(9600);
  randomSeed(analogRead(A0));

  Serial.print("Dado de 6 caras: ");
  Serial.println(lanzarDado(6));

  Serial.print("Dado de 20 caras: ");
  Serial.println(lanzarDado(20));
}

void loop() {}
