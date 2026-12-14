// Escriba un programa que detecte si el numero guardado es positivo o negativo
#include <iostream>
using namespace std;
int main() {

  float numero;

  cout << "Digite un numero: ";
  cin >> numero;

  if (numero == 0) {
    cout << "El numero es 0, no vale!!";
  } else if (numero > 0) {
    cout << "el numero el positivo " << numero;
  } else {
    cout << "el numero el negativo " << numero;
  }

  return 0;
}
