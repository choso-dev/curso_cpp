// los condiconales son pedazos de codigo que tomar una decision entre varios
// que le podemos tomer tomando en cuenta algo
#include <iostream>
int main() {

  // if - else if - else

  int nota = 15;

  if (nota >= 18) {
    std::cout << "Sobresaliente!!";
  } else if (nota >= 10) {
    std::cout << "Aprobado!!";
  } else {
    std::cout << "Reprobado!!";
  }

  // si no es una, entonces es la otra, y si no es ninguna entonces esta!!
  // se utiliza para evaluar rangos, usar operadores, string o double
  return 0;
}
