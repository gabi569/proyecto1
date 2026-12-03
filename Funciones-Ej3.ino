#include <LiquidCrystal.h>

//C++ code
//

LiquidCrystal lcd(12, 11, 5, 4, 3, 2);

void mostrarBienvenida() 
{  
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Bienvenido!");
  lcd.setCursor(0, 1);
  lcd.print("Listo para jugar");
}

void mostrarInicioJuego() {
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Inicio de juego");
  lcd.setCursor(0, 1);
  lcd.print("Mucha suerte!");
}

void mostrarFinJuego() {
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("GAME OVER");
  lcd.setCursor(0, 1);
  lcd.print("Fin de juego");
}

void mostrarPuntuacion() {
  int puntos = random(100, 1000);
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Puntuacion final:");
  lcd.setCursor(0, 1);
  lcd.print(puntos);
  lcd.print(" pts");
}

void setup() {
  lcd.begin(16, 2);              
  randomSeed(analogRead(A0));
 
  mostrarBienvenida();
  delay(2000);
  
  mostrarInicioJuego();
  delay(2000);
  
  mostrarFinJuego();
  delay(2000);
  
  mostrarPuntuacion();
}

void loop() {}

void loop() {}
