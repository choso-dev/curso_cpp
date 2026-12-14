// el ciclos while se usa cuando no sabes cuantas vueltas vas a dar
#include <iostream>
using namespace std;
int main() {
  // este ciclos primero revisa la condicon para despues ejecutar el codigo

  int clave = 0;

  while (clave != 1234) {
    cout << "Ingrese un clave: ";
    cin >> clave;
  }
  cout << "Acceso concedido!!";

  return 0;
}
