// hacer un menu con las siguientes 3 opciones:
// 1. cubo de un numero
// 2. numero par o impar
// 3. salir
#include <cmath>
#include <iostream>
using namespace std;
int main() {
  int opcion, cubo, num, resultado = 0;

  cout << "\tBienvenido" << endl;
  cout << "1. cubo de un numero" << endl;
  cout << "2. numero par o impar" << endl;
  cout << "3. salir" << endl;
  cout << "Opcion: ";
  cin >> opcion;

  switch (opcion) {
  case 1:
    cout << "Digite el numero para saber su cubo: ";
    cin >> cubo;
    resultado = pow(cubo, 3);
    cout << "Tu numero al cubo es de: " << resultado;
    break;
  case 2:
    cout << "Digite el numeros: ";
    cin >> num;
    if (num % 2 == 0) {
      cout << "El numero que ingreso es par!!";
    } else {
      cout << "El numero que ingreso es impar!!";
    }
  default:

    break;
  }

  return 0;
}
