#include <iostream>

using namespace std;

int main() {
    // Declaración de los arreglos
    int A[2][3], B[2][3], C[2][3];

    // Asignación de valores a los arreglos y cálculo de la suma
    for (int i = 0; i < 2; ++i) {
        for (int j = 0; j < 3; ++j) {
            cout << "Escriba el valor a almacenar en A[" << i << "," << j << "]: ";
            cin >> A[i][j];
            B[i][j] = i * j;
            C[i][j] = A[i][j] + B[i][j];
        }
    }

    // Mostrar los valores de los arreglos A, B y C
    for (int i = 0; i < 2; ++i) {
        for (int j = 0; j < 3; ++j) {
            cout << "A[" << i << "," << j << "]=" << A[i][j]
                 << " + B[" << i << "," << j << "]=" << B[i][j]
                 << " = C[" << i << "," << j << "]=" << C[i][j] << endl;
        }
    }

    return 0;
}
