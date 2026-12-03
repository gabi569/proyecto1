#include <Adafruit_NeoPixel.h>

#define PIN_DADO_1 2
#define PIN_BUZZER 3
#define PIN_BOTON  4
#define PIN_DADO_2 5

#define NUM_LEDS 16

Adafruit_NeoPixel dado1(NUM_LEDS, PIN_DADO_1, NEO_GRB + NEO_KHZ800);
Adafruit_NeoPixel dado2(NUM_LEDS, PIN_DADO_2, NEO_GRB + NEO_KHZ800);

const byte carasDado[6][16] = {
  {0,0,0,0, 0,0,1,0, 0,0,0,0, 0,0,0,0}, 
  {1,0,0,0, 0,0,0,0, 0,0,0,0, 1,0,0,0}, 
  {1,0,0,0, 0,0,1,0, 0,0,0,0, 1,0,0,0}, 
  {1,0,0,1, 0,0,0,0, 0,0,0,0, 1,0,0,1}, 
  {1,0,0,1, 0,0,1,0, 0,0,0,0, 1,0,0,1}, 
  {1,0,0,1, 1,0,0,1, 0,0,0,0, 1,0,0,1}  
};

void mostrarNumero(Adafruit_NeoPixel &tira, int numero, uint32_t color);
void jugarTurno();
void celebrarVictoria(int num1, int num2);

void setup() {
  pinMode(PIN_BOTON, INPUT_PULLUP);
  pinMode(PIN_BUZZER, OUTPUT);

  dado1.begin();
  dado2.begin();
  dado1.setBrightness(50);
  dado2.setBrightness(50);
  
  dado1.show();
  dado2.show();
  
  randomSeed(analogRead(A0));
}

void loop() 
{
  int estadoBotonActual = digitalRead(PIN_BOTON);

  if (estadoBotonActual == LOW)
  {
    delay(40);
    
    if (digitalRead(PIN_BOTON) == LOW)
    {
      jugarTurno();
      
      while (digitalRead(PIN_BOTON) == LOW)
      {
        delay(10);
      }
    }
  }
}

void jugarTurno() 
{
  //animacion de tira de dados
  for (int i = 0; i < 15; i++)
  {
    int temp1 = random(1, 7);
    int temp2 = random(1, 7);
    
    noTone(PIN_BUZZER);
    
    mostrarNumero(dado1, temp1, dado1.Color(0, 150, 255));
    mostrarNumero(dado2, temp2, dado2.Color(0, 150, 255));
    
    tone(PIN_BUZZER, 200 + (i * 20), 60);
    delay(80);
  }
  
  noTone(PIN_BUZZER);

  int resultado1 = random(1, 7);
  int resultado2 = random(1, 7);

  mostrarNumero(dado1, resultado1, dado1.Color(255, 200, 0));
  mostrarNumero(dado2, resultado2, dado2.Color(255, 200, 0));

  if (resultado1 + resultado2 == 7) {
    delay(300);
    celebrarVictoria(resultado1, resultado2);
  }
}

void mostrarNumero(Adafruit_NeoPixel &tira, int numero, uint32_t color) {
  tira.clear();
  for (int i = 0; i < NUM_LEDS; i++) {
    if (carasDado[numero - 1][i] == 1) {
      tira.setPixelColor(i, color);
    }
  }
  tira.show();
}

void celebrarVictoria(int num1, int num2) {
  int melodia[] = {523, 659, 784, 1047, 784, 1047};
  int duracion[] = {120, 120, 120, 250, 120, 400};

  for (int i = 0; i < 6; i++) {
    dado1.fill(dado1.Color(0, 255, 0));
    dado2.fill(dado2.Color(0, 255, 0));
    dado1.show();
    dado2.show();
    
    tone(PIN_BUZZER, melodia[i], duracion[i]);
    delay(duracion[i]);
    
    dado1.clear();
    dado2.clear();
    dado1.show();
    dado2.show();
    delay(80);
  }

  mostrarNumero(dado1, num1, dado1.Color(0, 255, 0));
  mostrarNumero(dado2, num2, dado2.Color(0, 255, 0));
}
