//C++ code
//

int buzzerPin = 7;
int aleatorios[10];

void setup() {
  Serial.begin(9600);
  pinMode(buzzerPin, OUTPUT);
  randomSeed(analogRead(A0));

  bool hayCinco = false;

  Serial.print("Vector generado: ");
  for (int i = 0; i < 10; i++) {
    aleatorios[i] = random(1, 11); 
    Serial.print(aleatorios[i]);
    Serial.print(" ");

    if (aleatorios[i] == 5) {
      hayCinco = true;
    }
  }
  Serial.println();

  if (hayCinco) {
    Serial.println("Salio el 5! Sonando buzzer...");
    analogWrite(buzzerPin, 900); 
  }
}

void loop() {}
