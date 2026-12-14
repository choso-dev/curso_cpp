// Escriba un programa que calcule x^y, donde tanto x como y son enteros
// positivos, sin utilizar la función pow.

#include <iostream>
using namespace std;
int main() {

  int x, y, resul = 1;

  cout << "digite el numero: ";
  cin >> x;

  cout << "Digite el numero al cual elevar: ";
  cin >> y;

  for (int i = y; i != 0; i--) {
    resul *= x;
  }

  cout << x << " elevado a " << y << " es: " << resul;

  return 0;
}
