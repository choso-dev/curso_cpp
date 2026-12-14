// escribir un programa que lea 3 numeros, despues leera un cuarto numero e
// indique si conincide con uno de los 3 anteriores
#include <iostream>
using namespace std;
int main() {

  int n1, n2, n3, n4;

  cout << "Digite los 3 numero: ";
  cin >> n1 >> n2 >> n3;

  cout << "Digite el numero a comparar: ";
  cin >> n4;

  if (n1 == n4 || n2 == n4 || n3 == n4) {
    cout << "El numero " << n4 << " conincide con uno de los 3 anteriores";
  } else {
    cout << "El numero " << n4 << " no conincide con uno de los 3 anteriores";
  }

  return 0;
}
