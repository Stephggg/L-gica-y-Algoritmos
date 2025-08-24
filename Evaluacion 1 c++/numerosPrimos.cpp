#include <iostream>

using namespace std;

int main() {
    int n;

    cout << "Ingrese el maximo de la lista de numeros: ";
    cin >> n;
    
    cout << "Los numeros primos de 2 hasta " << n << " son:" << endl;

    // Si no se encontro ningun primo, imprimimos un mensaje
    if (n <= 1) {
        cout << "No se encontraron numeros primos en el rango dado." << endl;
        return 0; // Se sale del programa si no hay primos en el rango
    }

    int contadorPrimos = 0; // Contador para primos, inicializado fuera del bucle
    int divisor; // Variable para el divisor
    int i; // Variable numero actual 
   
    for (i = 2; i <= n; ++i) { // Utilizamos i como variable de iteracion
        divisor = 2; // Inicializamos el divisor en 2

        // Bucle while para verificar si i es primo mediante division directa hasta la mitad de i
        while (divisor <= i / 2) {
            if (i % divisor == 0) { // Si i es divisible por divisor, entonces no es primo
                break;
            }
            divisor++; // Pasamos al siguiente divisor
        }

        // Si no se encontro ningun divisor menor o igual que la mitad de i, entonces i es primo
        if (divisor > i / 2) {
            cout << i << " "; // El numero es primo, lo imprimimos
            contadorPrimos++; // Incrementamos el contador de numeros primos
        }
    }

    return 0;
}
