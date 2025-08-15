#include <iostream>
using namespace std;

int main() {
  int n = 10;
  
  double suma = (double)n * (n + 1) / 2; //Formula para la Suma de Gauss que no es sumarlo manualmente...
  //No halle librerias o algo asi que segun yo era lo que se referia en directa, ¿pero esto sirve no?
  std::cout << "La suma de Gauss hasta " << n << " es: " << suma << std::endl;

  return 0;
}