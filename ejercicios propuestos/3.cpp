#include <iostream>
using namespace std;
int main() {
    int suma = 0;


    // Calcular la suma de los cuadrados de los números del 1 al 100
    for (int i = 1; i <= 100; ++i) {
        suma += i * i;
    }
    // Mostrar la suma
    cout << "La suma de los cuadrados de los numeros del 1 al 100 es: " << suma << endl;
    return 0;
}
