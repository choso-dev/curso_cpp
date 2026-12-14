// escribir un programa que lea dos catetos de un triangulo rectangulo y
// escribir en la salida su hipotenusa

#include <cmath>
#include <iostream>
using namespace std;

int main() {
  // primero la 2 variables de los catetos
  float cateto1, cateto2, resultado = 0, hipotenusa = 0;

  // pedimos el valor de los 2 catetos
  cout << "Digite el valor del cateto 1: ";
  cin >> cateto1;
  cout << "Digite el valor del cateto 2: ";
  cin >> cateto2;

  // multiplicamos los catetos por si mismos
  cateto1 *= cateto1;
  cateto2 *= cateto2;
  resultado = cateto1 + cateto2;

  // vamos a exporta la libreria cmath para poder sacar la raiz cuadrada de un
  // valor
  hipotenusa = sqrt(resultado);

  cout << "la hipotenusa es: " << hipotenusa;

  return 0;
}
