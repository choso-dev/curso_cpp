// escriba un programa que detecte si una vocal es mayuscula o minuscula
#include <iostream>
using namespace std;
int main() {
  char letra;

  cout << "Digite una vocal: ";
  cin >> letra;
  // para los caracteres siempre poner comillas simples
  switch (letra) {
  case 'a':
  case 'e':
  case 'i':
  case 'o':
  case 'u':
    cout << " tu vocal es minuscula";
    break;

  default:
    cout << "Tu vocal es una mayuscula";
    break;
  }

  return 0;
}
