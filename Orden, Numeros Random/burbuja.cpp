#include <iostream>
using namespace std;

int main() {
    const int n = 7;  // Tamaño del array
    int arr[n] = {64, 34, 25, 12, 22, 11, 90};  // Array de ejemplo

    int i, j, temp;

    // Método de ordenamiento burbuja en orden ascendente
    for (i = 0; i < n - 1; i++) {  // Bucle exterior para recorrer todo el array
        for (j = 0; j < n - i - 1; j++) {  // Bucle interior para comparar elementos adyacentes
            if (arr[j] > arr[j + 1]) {  // Comparar elementos adyacentes
                // Intercambiar arr[j] y arr[j + 1] si están en el orden incorrecto
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    // Imprimir array en orden ascendente
    cout << "Orden ascendente: ";
    for (i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    // Imprimir array en orden descendente
    cout << "Orden descendente: ";
    for (i = n - 1; i >= 0; i--) {  // Imprimir desde el último elemento al primero
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}
