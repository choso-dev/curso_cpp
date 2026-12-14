// Escribir un progrmama que lea la nota fial de 4 alumnos y calcule el promedio

#include <iostream>
using namespace std;

int main() {

  int a, b, c, d, promedio = 0;

  cout << "Ingrese la nota del alumno 1: ";
  cin >> a;
  cout << "Ingrese la nota del alumno 2: ";
  cin >> b;
  cout << "Ingrese la nota del alumno 3: ";
  cin >> c;
  cout << "Ingrese la nota del alumno 4: ";
  cin >> d;

  promedio = (a + b + c + d) / 4;

  cout << "Nota final: " << promedio;

  return 0;
}
