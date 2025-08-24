#include <iostream>
#include <cstdlib>  // Necesario para srand() y rand()
#include <ctime>    // Necesario para time()
#include <algorithm> // Necesario para sort

using namespace std;

int cantidad; // Cantidad de números en el vector

int min_val = 1;    // Valor mínimo del rango de números random
int max_val = 100;  // Valor máximo del rango de números random

// Generar un número entero aleatorio dentro del rango
int generador_de_numeros() {
    return rand() % (max_val - min_val + 1) + min_val;
}

// Función de búsqueda binaria
int busqueda_binaria(int arr[], int size, int x) {
    int left = 0, right = size - 1;
    while (left <= right) {
        int mid = left + (right - left) / 2;

        if (arr[mid] == x)
            return mid;

        if (arr[mid] < x)
            left = mid + 1;
        else
            right = mid - 1;
    }
    return -1;
}

int main() {
    cout << "Ingresa cuantos numeros deseas tener en el vector: ";
    cin >> cantidad;

    // Inicializar el generador de números aleatorios con una semilla basada en el tiempo actual
    srand(static_cast<unsigned int>(time(0)));

    int* vector = new int[cantidad];

    cout << "Numeros generados: ";
    for (int i = 0; i < cantidad; ++i) {
        vector[i] = generador_de_numeros();
        cout << vector[i] << " ";  // Imprimir el número generado
    }
    cout << endl;

    // Ordenar el vector usando sort
    sort(vector, vector + cantidad);

    // Mostrar los números ordenados
    cout << "Numeros ordenados: ";
    for (int i = 0; i < cantidad; ++i) {
        cout << vector[i] << " ";
    }
    cout << endl;

    // Realizar búsqueda binaria
    int num_a_buscar;
    cout << "Ingresa el numero que deseas buscar en el vector: ";
    cin >> num_a_buscar;
    
    int resultado = busqueda_binaria(vector, cantidad, num_a_buscar);

    if (resultado != -1)
        cout << "El numero " << num_a_buscar << " se encuentra en el índice " << resultado << "." << endl;
    else
        cout << "El numero " << num_a_buscar << " no se encuentra en el vector." << endl;

    delete[] vector;
    return 0;
}
