/*Realizar un programa que lea las entrdas siguiente de una persona:
 *  edad: tipo entero
 *  sexo: tipo caracter
 *  altura: en decimal
 *tras tener los datos, el programa debe de mostrarlo en la salida
 */

#include <iostream>
using namespace std;

int main() {

  int edad;
  char sexo[10];
  float altura;

  cout << "Digite su edad; ";
  cin >> edad;
  cout << "Digite tu sexo; ";
  cin >> sexo;
  cout << "Digite su altura; ";
  cin >> altura;

  cout << "\nTu edad es: " << edad << endl;
  cout << "tu sexo es: " << sexo << endl;
  cout << "tu altura es: " << altura << endl;

  return 0;
}
