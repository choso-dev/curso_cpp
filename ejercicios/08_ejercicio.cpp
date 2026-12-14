// Escriba un programa qie pida 3 numeros y diga cual es el mayor entre ellos
#include <iostream>
using namespace std;

int main() {

  int n1, n2, n3;

  cout << "Digite 3 numeros: ";
  cin >> n1 >> n2 >> n3;

  if (n1 > n2 && n1 > n3) {
    cout << "El numero mayor es " << n1;
  } else if (n2 > n1 && n2 > n3) {
    cout << "El numero mayor es " << n2;
  } else {
    cout << "El numero mayor es " << n3;
  }

  return 0;
}
