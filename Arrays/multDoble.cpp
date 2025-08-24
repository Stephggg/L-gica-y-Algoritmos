#include <iostream>
using namespace std;

int main() {
    // Declaración de los arreglos A, B y C
    int A[20][30], B[30][20], C[20][20];
    int i, j, k;

    // Solicitar al usuario el número de filas y columnas del arreglo A
    cout << "Número de filas del arreglo A: ";
    cin >> i;
    cout << "Número de columnas del arreglo A: ";
    cin >> j;

    // Inicializar y mostrar el arreglo A
    cout << "Arreglo A:" << endl;
    for (int m = 0; m < i; ++m) {
        for (int n = 0; n < j; ++n) {
            A[m][n] = m + n;
            cout << "A[" << m << "," << n << "] = " << A[m][n] << " ";
        }
        cout << endl;
    }

    // Solicitar al usuario el número de columnas del arreglo B
    cout << "Número de columnas del arreglo B: ";
    cin >> k;

    // Inicializar y mostrar el arreglo B
    cout << "Arreglo B:" << endl;
    for (int p = 0; p < j; ++p) {
        for (int q = 0; q < k; ++q) {
            B[p][q] = p + 2 * q;
            cout << "B[" << p << "," << q << "] = " << B[p][q] << " ";
        }
        cout << endl;
    }

    // Inicializar matriz C
    for (int r = 0; r < i; ++r) {
        for (int s = 0; s < k; ++s) {
            C[r][s] = 0;
        }
    }

    // Calcular el producto de matrices A y B y almacenar en C
    for (int r = 0; r < i; ++r) {
        for (int s = 0; s < k; ++s) {
            for (int p = 0; p < j; ++p) {
                C[r][s] += A[r][p] * B[p][s];
            }
        }
    }

    // Mostrar la matriz producto C
    cout << "La matriz producto C es:" << endl;
    for (int r = 0; r < i; ++r) {
        for (int s = 0; s < k; ++s) {
            cout << "C[" << r << "," << s << "] = " << C[r][s] << endl;
        }
    }

    return 0;
}
