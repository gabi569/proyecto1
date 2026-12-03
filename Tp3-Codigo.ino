#include <LiquidCrystal.h>

// C++ code
//

LiquidCrystal lcd(12, 13, 5, 4, 3, A2);

const int pinTrig = 7;
const int pinEcho = 6;
const int pinLDR = A1;
const int pinPIR = 2;
const int pinTemp = A0;
const int pinRojo = 9;
const int pinVerde = 10;
const int pinAzul = 11;
const int pinBuzzer = 8;

void setup() {
  Serial.begin(9600);
  
  pinMode(pinTrig, OUTPUT);
  pinMode(pinEcho, INPUT);
  pinMode(pinRojo, OUTPUT);
  pinMode(pinVerde, OUTPUT);
  pinMode(pinAzul, OUTPUT);
  pinMode(pinBuzzer, OUTPUT);
  
   lcd.begin(16, 2);
  
  lcd.setCursor(0, 0);
  lcd.print("Sistema Museo");
  lcd.setCursor(0, 1);
  lcd.print("Iniciando...");
  delay(2000);
  lcd.clear();
}

void loop() 
{
  // Temperatura (TMP36)
  int lecturaTemp = analogRead(pinTemp);
  float voltaje = lecturaTemp * (5.0 / 1024.0);
  float temperatura = (voltaje - 0.5) * 100.0;

  // Luz ambiental (%) (LDR)
  int lecturaLuz = analogRead(pinLDR);
  int porcentajeLuz = map(lecturaLuz, 0, 1023, 0, 100);

  // Movimiento (PIR)
  int hayMovimiento = digitalRead(pinPIR);

  // Distancia (Ultrasonido HC-SR04)
  digitalWrite(pinTrig, LOW);
  delayMicroseconds(2);
  digitalWrite(pinTrig, HIGH);
  delayMicroseconds(10);
  digitalWrite(pinTrig, LOW);
  long duracion = pulseIn(pinEcho, HIGH);
  int distancia = duracion * 0.034 / 2;

  // ---MOSTRAR EN PANTALLA LCD Y SERIAL---
  lcd.setCursor(0, 0);
  lcd.print("T:");
  lcd.print((int)temperatura);
  lcd.print("C ");
  lcd.print("L:");
  lcd.print(porcentajeLuz);
  lcd.print("%   ");

  // ---LÓGICA DE CONTROL Y SEGURIDAD---

  //Monitoreo Nocturno (Luz < 20%)
  if (porcentajeLuz < 20) {
    lcd.setCursor(0, 1);
    lcd.print("Modo: NOCHE     ");
    
    // Si de noche hay movimiento o calor
    if (hayMovimiento == HIGH || temperatura > 39.0) {
      Serial.println("¡ALARMA NOCTURNA! Intruso detectado.");
      
      // LED RGB Rojo y buzzer
      digitalWrite(pinRojo, HIGH);
      digitalWrite(pinVerde, LOW);
      digitalWrite(pinAzul, LOW);
      
      digitalWrite(pinBuzzer, HIGH);
      delay(200);
      digitalWrite(pinBuzzer, LOW);
    } else {
      //no hay nadie (noche)
      digitalWrite(pinRojo, LOW);
      digitalWrite(pinVerde, LOW);
      digitalWrite(pinAzul, LOW);
      digitalWrite(pinBuzzer, LOW);
    }
  } 
  //Monitoreo Diurno (Luz >= 20%)
  else {
    lcd.setCursor(0, 1);
    lcd.print("Modo: DIA       ");

    //Si alguien toca la obra
    if (temperatura > 39.0) {
      Serial.println("¡ALERTA: Alguien esta tocando la obra!");
      digitalWrite(pinRojo, HIGH);
      digitalWrite(pinVerde, LOW);
      digitalWrite(pinAzul, LOW);
      
      digitalWrite(pinBuzzer, HIGH);
      delay(300);
      digitalWrite(pinBuzzer, LOW);
    }
    //Si alguien se acerca a menos de 1 metro
    else if (distancia > 0 && distancia < 100) {
      Serial.println("¡PELIGRO: Persona muy cerca de la obra!");
      digitalWrite(pinRojo, HIGH);
      digitalWrite(pinVerde, LOW);
      digitalWrite(pinAzul, LOW);
      
      //alarmas
      for (int i = 0; i < 2; i++) {
        digitalWrite(pinBuzzer, HIGH);
        delay(100);
        digitalWrite(pinBuzzer, LOW);
        delay(100);
      }
    }
    //si alguien se acerca (sensorPir)
    else if (hayMovimiento == HIGH) {
      Serial.println("Advertencia: Movimiento cercano.");
      //LED Amarillo
      digitalWrite(pinRojo, HIGH);
      digitalWrite(pinVerde, HIGH);
      digitalWrite(pinAzul, LOW);
      
      digitalWrite(pinBuzzer, HIGH);
      delay(100);
      digitalWrite(pinBuzzer, LOW);
    }
    // todo en orden
    else {
      digitalWrite(pinRojo, LOW);
      digitalWrite(pinVerde, LOW);
      digitalWrite(pinAzul, LOW);
      digitalWrite(pinBuzzer, LOW);
    }
  }

  delay(300);
}
  delay(300);
}
