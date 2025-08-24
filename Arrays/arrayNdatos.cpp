#include <iostream>
using namespace std;

int main() {
    // Definición de variables
    int datos[200], n, may1, may2, i;

    // Solicitar al usuario la cantidad de datos
    cout << "Ingrese la cantidad de datos (de 2 a 200): ";
    cin >> n;

    // Leer los datos y guardarlos en el arreglo
    for (i = 0; i < n; ++i) {
        cout << "Ingrese el dato " << i + 1 << ": ";
        cin >> datos[i];
    }

    // Comparar los dos primeros elementos para determinar may1 y may2
    if (datos[0] > datos[1]) {
        may1 = datos[0];
        may2 = datos[1];
    } else {
        may1 = datos[1];
        may2 = datos[0];
    }

    // Encontrar los dos mayores de la lista
    for (i = 2; i < n; ++i) {
        if (datos[i] > may1) {
            may2 = may1;
            may1 = datos[i];
        } else if (datos[i] > may2) {
            may2 = datos[i];
        }
    }

    // Mostrar los resultados
    cout << "El mayor es: " << may1 << endl;
    cout << "El segundo mayor es: " << may2 << endl;

    return 0;
}
