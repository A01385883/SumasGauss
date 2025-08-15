#include <iostream>
using namespace std;

int Suma_Gauss(int Dato_Final, int n){
if (Dato_Final == n){
    return n; 
}
else{
   return n + Suma_Gauss(Dato_Final, n + 1 ); // Bucle Recursivo
}

}

int main() {
    int Dato_Final = 10;
    int n = 1;

    int resultado = Suma_Gauss(Dato_Final, n); //Variable del Resultado
    //Datos a Imprimir
    cout << "El resultado de la suma de Gauss con " << Dato_Final << "Digitos es de: " << resultado << endl;

    
}
