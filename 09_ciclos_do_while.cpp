// es igual que es el while, pero la diferencia es que este ejecuta y despues
// comprueba la condicion
#include <iostream>
using namespace std;
int main() {

  int opcion = 0;
  do {
    cout << "1. Jugar | 2. Salir.";
    cin >> opcion;
  } while (opcion != 2);

  return 0;
}
