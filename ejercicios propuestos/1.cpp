#include <iostream>
using namespace std;

int main() {
    int n;
    int suma;

    while (true) { // Bucle que se ejecuta indefinidamente 
        cout << "Ingresa hasta que numero natural le gustaria sumar la secuencia: ";
        cin >> n;

        if (n <= 0) {
            cout << "Ingrese un numero natural mayor a 0 (entero positivo)" << endl;
            cout << endl;
        } else {
            suma = 0;
            for (int i = 0; i <= n; i++) {
                suma = suma + i;
            }

            cout << "La suma de los numeros naturales desde 1 hasta " << n << " es: " << suma << endl;
            break; // Sale del bucle 
        }
    }

    return 0;
}






