// escriba un programa que intercambie le valor de 2 variales
#include <iostream>
using namespace std;

int main() {

  int x, y, aux;

  cout << "Ingrese el valor que tendra x: ";
  cin >> x;
  cout << "Imgrese el valro que tendra y: ";
  cin >> y;

  aux = x;
  x = y;
  y = aux;

  cout << "\nx paso a valer: " << x << endl;
  cout << "y paso a valer: " << y << endl;

  return 0;
}
