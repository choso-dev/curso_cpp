// escriba un programa que lea 2 numeor y diga cual es el mayor
#include <iostream>
using namespace std;

int main() {
  int n1, n2;

  cout << "Digite 2 nuemros: ";
  // nueva forma de poder guardar varios valores en una sola linea
  cin >> n1 >> n2;

  if (n1 > n2) {
    cout << "el numero mayor es " << n1;
  } else if (n1 < n2) {
    cout << "el numero mayor es " << n2;
  } else {
    cout << "Ambos numero son iguales";
  }

  return 0;
}
