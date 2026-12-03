//C++ code
//

int ledPin = 8;
int botonPin = 2;
int secuencia[5];

void setup() 
{
  Serial.begin(9600);
  pinMode(ledPin, OUTPUT);
  pinMode(botonPin, INPUT_PULLUP);
}

void loop() {
  Serial.println("--- Iniciando grabacion (5 pasos) ---");

  for (int i = 0; i < 5; i++) {
    digitalWrite(ledPin, HIGH);
    delay(1500);               
    
    int estado = !digitalRead(botonPin); 
    
    digitalWrite(ledPin, LOW);         
    
    secuencia[i] = estado;             
    delay(700);                        
  }

  Serial.print("Secuencia guardada: { ");
  for (int i = 0; i < 5; i++) {
    Serial.print(secuencia[i]);
    Serial.print(" ");
  }
  Serial.println("}");
  
  for (int i = 0; i < 5; i++) {
    secuencia[i] = 0;
  }
 delay(2000);
}
  delay(2000);
}
