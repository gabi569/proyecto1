// C++ code
//

#define NOTE_C4  262
#define NOTE_D4  294
#define NOTE_E4  330
#define NOTE_F4  349
#define NOTE_G4  392


const int PIN_BUZZER = 8;      
const int TEMPO = 120;        
const int ESPERA_FINAL = 3000; 

int melodia[] = { NOTE_E4, NOTE_E4, NOTE_F4, NOTE_G4, NOTE_G4, NOTE_F4, NOTE_E4, NOTE_D4, NOTE_C4, NOTE_C4, NOTE_D4, NOTE_E4, NOTE_E4, NOTE_D4, NOTE_D4,       0, NOTE_E4, NOTE_E4, NOTE_F4, NOTE_G4, NOTE_G4, NOTE_F4, NOTE_E4, NOTE_D4, NOTE_C4, NOTE_C4, NOTE_D4, NOTE_E4, NOTE_D4, NOTE_C4, NOTE_C4,       0 };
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
