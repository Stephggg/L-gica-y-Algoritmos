#include <iostream>

using namespace std;

int main() {
    // Declaración de los arreglos
    int PAR[20], IMPAR[20], total = 0, n;

    // Solicitar al usuario el número de elementos del vector
    cout << "Escriba el número de elementos del vector: ";
    cin >> n;

    // Asignación de valores a los arreglos y cálculo del total
    for (int k = 0; k <= n; ++k) {
        PAR[k] = 2 * k + 2;
        IMPAR[k] = 2 * k + 1;
        total += PAR[k] * IMPAR[k];
        cout << PAR[k] << "  " << IMPAR[k] << endl;
    }

    // Mostrar el total
    cout << "Total: " << total << endl;

    return 0;
}
