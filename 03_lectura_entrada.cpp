// entrada y salida de datos es la forma es que que puedes hacer que tu programa
// hable con el usuario por consola
#include <iostream>
#include <string>
using namespace std;
int main() {
  string nombre = "harry gonzalez";
  int edad = 21;
  // cout << mostrar texto por la consola
  cout << "hola, como estas?" << endl;
  cout << "mi nombre es " << nombre << " y tengo " << edad << " de edad"
       << endl;

  // cin >> pedirle al usuario por consola
  cout << "Ingresa un nuevo nombre: ";
  getline(cin, nombre);

  cout << "Ingrese una nueva edad: ";
  cin >> edad;

  cout << nombre << edad;

  // algo importante del getline es siempre usar el cin.ignore(); arriba del
  // getline si hay un cin
  cout << "\nDigite una nueva edad : ";
  cin >> edad;

  cin.ignore();
  cout << "ingrese un nuevo nombre : ";
  getline(cin, nombre);

  cout << nombre << " " << edad;

  return 0;
}
