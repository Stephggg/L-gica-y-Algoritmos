#include <iostream>
using namespace std;


int main() {
    int suma = 0;
    int contador = 0;


    // Iterar sobre los números entre 100 y 200
    for (int i = 100; i <= 200; ++i) {
        // Si el número es par, sumarlo
        if (i % 2 == 0) {
            suma += i;
            contador++;
        }
    }


    // Mostrar la suma y la cantidad de números pares
    cout << "La suma de los numeros pares entre 100 y 200 es: " << suma << endl;
    cout << "Cantidad de numeros pares entre 100 y 200: " << contador << endl;


    return 0;
}
