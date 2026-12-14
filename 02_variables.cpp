// Las variables son como cajas con nombre donde se guarda un tipo de dato
// mientra el program se este ejecutando

#include <string>
using namespace std;
int main() {

  // numeros sin decimales, positivos, negativos o cero
  int entero = 15;

  // numeros con decimales
  float flotante = 10.45;

  // numeros con decimales mas largos
  double pi = 3.141592;

  // un solo caracter siempre con '' comillas simples
  char letra = 'a';

  // cadenas de texto completos, palabras o frases "" siempre con comillas
  // dobles
  string nombre = "harry gonzalez"; // para usar el dato string se tiene que
                                    // incluir la libreria string

  // solo Falso o Verdadero
  bool aprobado = true;
  bool examen = false;

  // constantes son variables que jamas van a cambiar
  const int vida = 5;
  // vida = 6;             aqui dara erroe porque no se puede cambiar el valor
  // de una constante

  return 0;
}
