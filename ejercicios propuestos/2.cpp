#include <iostream>
using namespace std;

int main() {
    int contador = 0; // Variable para contar la cantidad de numeros impares

    cout << "Numeros impares en orden descendente entre 1 y 100:" << endl;
    for (int i = 100; i >= 1; i--) {
        if (i % 2 != 0) { // Verifica si el número es impar
            cout << i << endl;
            contador++; // Incrementa el contador de numeros impares
        }
    }

    cout << "Cantidad de numeros impares entre 1 y 100: " << contador << endl;

    return 0;
}
