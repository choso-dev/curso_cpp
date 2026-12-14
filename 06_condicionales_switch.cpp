// el condicional switch sirve para dejar mas limpiar le codigo y comprar con
// una sola variable, a cambio ddel if, el switch no se pueden una operadores,
// si tipos de datos que no sean int y char
#include <iostream>
using namespace std;
int main() {

  int opcion = 2;

  switch (opcion) {
  case 1:
    cout << "Iniciando juego.";
    break;

  case 2:
    cout << "Cargar partida.";
    break;

  case 3:
    cout << "Salir.";
    break;

  default:
    cout << "Opcion no valida.";
  }

  return 0;
}
