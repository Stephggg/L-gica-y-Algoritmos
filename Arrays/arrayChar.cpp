#include <iostream>
using namespace std;

int main() {
    // Declaración de un array de caracteres de tamaño 10
    char A[10];

    // Asignación de caracteres al array
    for (int i = 0; i < 10; ++i) {
        cout << "Ingrese el caracter a almacenar en A[" << i << "]: ";
        cin >> A[i];
    }

    // Mostrar los caracteres almacenados en el array
    cout << "Caracteres almacenados en el array A:" << endl;
    for (int i = 0; i < 10; ++i) {
        cout << A[i] << " ";
    }
    cout << endl;

    return 0;
}
