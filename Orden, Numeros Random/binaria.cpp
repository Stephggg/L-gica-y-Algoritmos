#include <iostream>
using namespace std;

// Función para la búsqueda binaria
int busquedaBinaria(int arr[], int izquierda, int derecha, int x) {
    while (izquierda <= derecha) {
        int medio = (derecha + izquierda) / 2;

        // Si el elemento está presente en el medio
        if (arr[medio] == x)
            return medio;

        // Si el elemento es mayor, ajustamos el rango a la mitad izquierda
        if (arr[medio] > x)
            derecha = medio - 1;

        // Si el elemento es menor, ajustamos el rango a la mitad derecha
        else
            izquierda = medio + 1;
    }

    // Si no encontramos el elemento
    return -1;
}

int main() {
    int arr[] = {11, 22, 33, 44, 55, 66, 77};
    int n = 7; // Tamaño del array
    int x = 33;  // Elemento a buscar

    int resultado = busquedaBinaria(arr, 0, n - 1, x);

    if (resultado == -1)
        cout << "El elemento no esta presente en el array" << endl;
    else
        cout << "El elemento esta presente en el indice " << resultado << endl;

    return 0;
}
