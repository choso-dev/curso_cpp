// Realice un programa que solicite de la entrada estándar un entero del 1 al 10
// y muestre en la salida estándar su tabla de multiplicar.
#include <iostream>
using namespace std;
int main() {

  int numero, i = 0;

  while (numero != 0) {
    cout << "Digite un nuemro: ";
    cin >> numero;
    i++;

    if (numero == 0) {
      cout << i - 1;
    }
  }

  return 0;
}
