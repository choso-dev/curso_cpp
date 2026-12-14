// escriba un programa que diga si un caracter es una mayuscula, mminuscula o no
// es una vocal
#include <iostream>
using namespace std;
int main() {

  char vocal;

  cout << "ingrese una vocal: ";
  cin >> vocal;

  switch (vocal) {
  case 'a':
  case 'e':
  case 'i':
  case 'o':
  case 'u':
    cout << "Tu vocal es una mminuscula";
    break;
  case 'A':
  case 'E':
  case 'I':
  case 'O':
  case 'U':
    cout << "Tu vocal es una mayuscula";
    break;
  default:
    cout << "te dije una VOCAL IMBECIL!!!!";
    break;
  }

  return 0;
}
