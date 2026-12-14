// Un operador es un simblo en c++ que dice si sumar, asignar o guardar un dato

#include <iostream>
using namespace std;
int main() {

  int n1 = 5, n2 = 2;
  double n3 = 5.0;
  bool es, verdadero = true, falso = false;
  // operadores Aritmeticos
  cout << n1 + n2 << endl;
  cout << n1 - n2 << endl;
  cout << n1 * n2 << endl;
  cout << n1 / n2 << endl; // aqui sera 2 porque es un variable
  cout << n3 / n2 << endl; // aqui sera 2.5 porque hay un double
  cout << n1 % n2 << endl;

  // Operadores Asignacion
  n1 = 10;
  cout << n1 << endl;
  n1 += 5; // n1 = n1 + 5
  cout << n1 << endl;
  n1 -= 5; // n1 = n1 - 5
  cout << n1 << endl;
  n1 *= 5; // n1 = n1 * 5
  cout << n1 << endl;
  n1 /= 5; // n1 = n1 / 5
  cout << n1 << endl;
  n1 %= 5; // n1 = n1 % 5
  cout << n1 << endl;

  // Operadores incremento y decremento
  n1++; // se incrementa de 1 en 1
  n1--; // se decrementa de 1 en 1

  // Operadores De Comparacion
  // Estos operadores siempre van a devolver un booleano
  es = n1 == n2;
  cout << es << endl;

  es = n1 != n2;
  cout << es << endl;

  es = n1 < n2;
  cout << es << endl;

  es = n1 > n2;
  cout << es << endl;

  es = n1 <= n2;
  cout << es << endl;

  es = n1 >= n2;
  cout << es << endl;

  // Operadores Logicos
  // igual que los de Comparacion devuelven un booleano

  cout << (verdadero && verdadero) << endl;
  cout << (verdadero && falso) << endl;

  cout << (verdadero || verdadero) << endl;
  cout << (verdadero || falso) << endl;

  cout << !verdadero << endl;
  cout << !falso << endl;

  return 0;
}
