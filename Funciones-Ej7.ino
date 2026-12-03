//C++ code
//

void ordenarMayorAMenor(int vec[], int tam) 
{
  for (int i = 0; i < tam - 1; i++) 
  {
    for (int j = 0; j < tam - i - 1; j++) 
    {
      if (vec[j] < vec[j + 1])
      {
        int aux = vec[j];
        vec[j] = vec[j + 1];
        vec[j + 1] = aux;
      }
    }
  }
}

void setup() 
{
  Serial.begin(9600);
  int numeros[] = {15, 82, 4, 99, 23};
  int tam = 5;

  ordenarMayorAMenor(numeros, tam);

  for (int i = 0; i < tam; i++) 
  {
    Serial.print(numeros[i]);
    Serial.print(" ");
  }
}

void loop() {}
