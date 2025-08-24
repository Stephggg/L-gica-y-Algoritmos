#include <iostream>
using namespace std;

int main() {
    // Declaración de un array bidimensional de tamaño 2x3
    int A[2][3];

    // Asignación de valores al array
    for (int i = 0; i < 2; ++i) {
        for (int j = 0; j < 3; ++j) {
            cout << "Ingrese el valor a almacenar en A[" << i << "," << j << "]: ";
            cin >> A[i][j];
        }
    }

    // Mostrar los valores almacenados en el array
    cout << "Valores almacenados en el array A:" << endl;
    for (int i = 0; i < 2; ++i) {
        for (int j = 0; j < 3; ++j) {
            cout << "A[" << i << "," << j << "] = " << A[i][j] << endl;
        }
    }

    return 0;
}
