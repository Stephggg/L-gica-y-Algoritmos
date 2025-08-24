#include <iostream>
using namespace std;

int main() {
    // Declaración de un array de enteros de tamaño 5
    int A[5];

    // Asignación de valores al array
    for (int i = 0; i < 5; ++i) {
        cout << "Ingrese el valor para A[" << i << "]: ";
        cin >> A[i];
    }

    // Mostrar los valores almacenados en el array
    cout << "Valores almacenados en el array A:" << endl;
    for (int i = 0; i < 5; ++i) {
        cout << "A[" << i << "] = " << A[i] << endl;
    }

    return 0;
}
