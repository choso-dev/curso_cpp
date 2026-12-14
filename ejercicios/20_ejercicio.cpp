// Hacer un programa que calcule el resultado de la siguiente expresion:
// 1-2+3-4+5-6...n
#include <iostream>
using namespace std;

int main() {

  int n, suma = 0, a;

  cout << "Digite un numero: ";
  cin >> n;

  for (int i = 0; i <= n; i++) {
    if (a == 0) {
      suma -= i;
      a = 1;
    } else {
      suma += i;
      a = 0;
    }
  }

  cout << "El resultado es de: " << suma;

  return 0;
}
