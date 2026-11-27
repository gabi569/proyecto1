// C++ code
//

const int pinTemp = A0;
const int pinPIR = 2;
const int pinFan = 9; 
const int pinLamp = 8;


void setup() 
{
  pinMode(pinPIR, INPUT);
  pinMode(pinFan, OUTPUT);
  pinMode(pinLamp, OUTPUT);
  
  Serial.begin(9600);
}

void loop() 
{
  int hayPersona = digitalRead(pinPIR);
  
  int lecturaAnalogica = analogRead(pinTemp);
  float voltaje = lecturaAnalogica * (5.0 / 1023.0);
  float temperatura = (voltaje - 0.5) * 100.0;
  
  int velocidadPWM = 0;
  
  if (temperatura > 50.0)
  { 
    velocidadPWM = 255;
    
    if (hayPersona  == HIGH)
    {
      digitalWrite(pinLamp, HIGH);
    }else{
      digitalWrite(pinLamp, LOW);
    }
  }
  else{
    if (hayPersona == HIGH)
    {
      digitalWrite(pinLamp, HIGH);
      
      if(temperatura <= 15.0)
      {
        velocidadPWM = 50;
      }
      else if(temperatura > 15.0 && temperatura <= 30.0)
      {
        velocidadPWM = map((long)(temperatura * 10), 150, 300, 50, 150);
      }else{
        velocidadPWM = map((long)(temperatura * 10), 300, 500, 150, 255);
      }
    }
    else
    {
     digitalWrite(pinLamp , LOW);
      velocidadPWM = 0;
    }
  }
  
  analogWrite(pinFan, velocidadPWM);
  
  Serial.print("Temp: ");
  Serial.print(temperatura);
  Serial.print(" C | Persona: ");
  Serial.print(hayPersona == HIGH ? "SI" : "NO");
  Serial.print(" | fan PWM: ");
  Serial.println(velocidadPWM);
  
  delay(200);
}
