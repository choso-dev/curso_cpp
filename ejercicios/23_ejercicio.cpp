#include <iostream>
#include <time.h>

using namespace std;
int main() {

  int dato, numero, contador = 0;

  srand(time(NULL));
  dato = 1 + rand() % (100);

  do {
    cout << "Adivina el numero: ";
    cin >> numero;
    if (numero < dato) {
      cout << "\tIntenta con un mayor" << endl;
    } else {
      cout << "\tIntenta con un numero menor" << endl;
    }
    contador += 1;
  } while (numero != dato);

  cout << "Felicidades el numero era " << dato << " lo resolviste en "
       << contador << " intentos." << endl;

  return 0;
}
