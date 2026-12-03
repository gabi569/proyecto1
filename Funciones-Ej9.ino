//C++ code
//

void llenarMultiplosDeDiez(int vec[5]) 
{
  for (int i = 0; i < 5; i++) 
  {
    vec[i] = random(0, 11) * 10;
  }
}

void setup() 
{
  Serial.begin(9600);
  randomSeed(analogRead(A0));

  int vectorVacio[5];
  llenarMultiplosDeDiez(vectorVacio);

  for (int i = 0; i < 5; i++) 
  {
    Serial.print(vectorVacio[i]);
    Serial.print(" ");
  }
}

void loop() {}
