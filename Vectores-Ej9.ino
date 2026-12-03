//C++ code
//

int pinR = 9;
int pinG = 10;
int pinB = 11;

int colores[3][3] = {
  {122, 234, 21}, 
  {33,  53,  155},
  {200, 255, 12}  
};

void setup() {
  pinMode(pinR, OUTPUT);
  pinMode(pinG, OUTPUT);
  pinMode(pinB, OUTPUT);
}

void loop() {
  for (int i = 0; i < 3; i++) {
    analogWrite(pinR, colores[i][0]);
    analogWrite(pinG, colores[i][1]);
    analogWrite(pinB, colores[i][2]);
    delay(1500);
  }
}
