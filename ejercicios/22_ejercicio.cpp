/*  En una clase de 5 alumnos se han realizado tres exámenes y se requiere
determinar el número de:
a) Alumnos que aprobaron todos los exámenes.
b) Alumnos que aprobaron al menos un examen.
c) Alumnos que aprobaron únicamente el último
examen.

Realice un programa que permita la lectura de los datos y el cálculo de las
estadísticas.*/

#include <iostream>
using namespace std;
int main() {

  char n1, n2, n3;
  int con_n1 = 0, con_n2 = 0, con_n3 = 0;

  for (int i = 1; i <= 5; i++) {
    cout << "Ingrese los resultados del estudiante " << i << ": ";
    cin >> n1 >> n2 >> n3;

    if (n1 == 'a' && n2 == 'a' && n3 == 'a') {
      con_n1 += 1;
      con_n2 += 1;
    } else if (n1 == 'a' || n2 == 'a' || n3 == 'a') {
      con_n2 += 1;
      if (n1 == 'r' && n2 == 'r' && n3 == 'a') {
        con_n3 += 1;
      }
    }
  }
  cout << "Alumnos que aprobaron todos los exámenes: " << con_n1 << endl;
  cout << "Alumnos que aprobaron al menos un examen: " << con_n2 << endl;
  cout << "Alumnos que aprobaron únicamente el último examen: " << con_n3
       << endl;

  return 0;
}
