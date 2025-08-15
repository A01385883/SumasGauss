#include <iostream>
using namespace std;

int Suma_Gauss(int Dato_Final, int n){
for (int i = 1 ; i <= Dato_Final ; i++)
{
    n = n + i;
}
return n;

}

int main() {
    int Dato_Final = 6;
    int n = 0;

    int resultado = Suma_Gauss(Dato_Final, n);

    cout << "El resultado de la suma de Gauss con " << Dato_Final << " Digitos es de: " << resultado << endl;

    
}
