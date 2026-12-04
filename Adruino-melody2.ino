// C++ code
//
#define NOTE_C3  131
#define NOTE_D3  147
#define NOTE_E3  165
#define NOTE_F3  175
#define NOTE_G3  196

const int PIN_BUZZER = 8;      
const int TEMPO = 120;         
const int ESPERA_FINAL = 3000; 

int melodia[] = { NOTE_C3, NOTE_G3, NOTE_C3, NOTE_G3, NOTE_G3, NOTE_D3, NOTE_G3, NOTE_D3, NOTE_C3, NOTE_G3, NOTE_C3, NOTE_G3, NOTE_G3, NOTE_D3, NOTE_G3,       0, NOTE_C3, NOTE_G3, NOTE_C3, NOTE_G3, NOTE_G3, NOTE_D3, NOTE_G3, NOTE_D3, NOTE_C3, NOTE_G3, NOTE_C3, NOTE_G3, NOTE_G3, NOTE_G3, NOTE_C3,       0 };
int figuras[] = {       8,       8,       8,       8,       8,       8,       8,       8,       8,       8,       8,       8,       8,      16,       4,      -8,       8,       8,       8,       8,       8,       8,       8,       8,       8,       8,       8,       8,       8,      16,       4,      -4 };

const int TOTAL_ELEMENTOS = sizeof(melodia) / sizeof(melodia[0]);

void setup() {
  pinMode(PIN_BUZZER, OUTPUT);
}

void loop() {
  int duracionRedonda = (60000 * 4) / TEMPO / 2;

  for (int i = 0; i < TOTAL_ELEMENTOS; i++) {
    int figuraActual = figuras[i];
    int duracionNota = 0;

    if (figuraActual > 0) {
      duracionNota = duracionRedonda / figuraActual;
      tone(PIN_BUZZER, melodia[i], duracionNota * 0.9);
      delay(duracionNota);
      noTone(PIN_BUZZER);
    } else {
      duracionNota = duracionRedonda / abs(figuraActual);
      delay(duracionNota);
    }
  }

  delay(ESPERA_FINAL);
}
