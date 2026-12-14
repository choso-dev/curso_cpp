// escribir un programa que solicite un numero y muestre su tabla de multiplicar
#include <iostream>
using namespace std;
int main() {

  int tabla, i = 1;

  cout << "Digite un numero para mostrar su tabla de multiplicar: ";
  cin >> tabla;

  while (i <= 10) {
    cout << tabla << " x " << i << " = " << tabla * i << endl;
    i++;
  }

  return 0;
}
