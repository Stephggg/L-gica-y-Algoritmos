#include <iostream>
#include <cstdlib>  // Necesario para srand() y rand()
#include <ctime>    // Necesario para time()


using namespace std;


int cantidad; // Cantidad de números en el vector


int min_val = 1;    // Valor mínimo del rango de números random
int max_val = 999;  // Valor máximo del rango de números random


// Generar un número entero aleatorio dentro del rango
int generador_de_numeros() {
    return rand() % (max_val - min_val + 1) + min_val;
}


// Función para particionar el vector
int particionar(int vector[], int bajo, int alto) {
    int pivote = vector[alto]; // Elegimos el último elemento como pivote
    int i = bajo - 1; // Inicializamos `i` a un índice antes del primer elemento


    for (int j = bajo; j < alto; j++) { // Recorremos el subarreglo desde `bajo` hasta `alto - 1`
        if (vector[j] <= pivote) { // Si el elemento actual es menor o igual al pivote
            i++; // Incrementamos `i`
            // Intercambiamos el elemento actual con el elemento en `i`
            int temp = vector[i];
            vector[i] = vector[j];
            vector[j] = temp;
        }
    }
    // Finalmente, colocamos el pivote en su posición correcta
    int temp = vector[i + 1];
    vector[i + 1] = vector[alto];
    vector[alto] = temp;
    return i + 1; // Devolvemos la posición del pivote
}


// Función de Quick Sort
void quickSort(int vector[], int bajo, int alto) {
    if (bajo < alto) {
        int indicePivote = particionar(vector, bajo, alto);
        quickSort(vector, bajo, indicePivote - 1);
        quickSort(vector, indicePivote + 1, alto);
    }
}


// Función de Búsqueda Binaria
int busquedaBinaria(int vector[], int bajo, int alto, int valor_buscado) {
    while (bajo <= alto) {
        int medio = bajo + (alto - bajo) / 2;
       
        // Si el valor está en el medio
        if (vector[medio] == valor_buscado) {
            return medio;
        }
       
        // Si el valor es mayor, ignorar la mitad izquierda
        if (vector[medio] < valor_buscado) {
            bajo = medio + 1;
        }
        // Si el valor es menor, ignorar la mitad derecha
        else {
            alto = medio - 1;
        }
    }
   
    // Si no encontramos el valor
    return -1;
}


int main() {
    cout << "Ingresa cuantos numeros deseas tener en el vector: ";
    cin >> cantidad;


    // Inicializar el generador de números aleatorios con una semilla basada en el tiempo actual
    srand(static_cast<unsigned int>(time(0)));


    int vector[cantidad];


    cout << "Numeros generados: ";
    for (int i = 0; i < cantidad; ++i) {
        vector[i] = generador_de_numeros();
        cout << vector[i] << " ";  // Imprimir el número generado
    }
    cout << endl;


    // Ordenar el vector usando Quick Sort
    quickSort(vector, 0, cantidad - 1);


    // Imprimir el vector ordenado
    cout << "Numeros ordenados: ";
    for (int i = 0; i < cantidad; ++i) {
        cout << vector[i] << " ";
    }
    cout << endl;


    // Buscar un número en el vector ordenado
    int valorBuscado;
    cout << "Ingresa el numero que deseas buscar: ";
    cin >> valorBuscado;


    int resultado = busquedaBinaria(vector, 0, cantidad - 1, valorBuscado);


    if (resultado != -1) {
        cout << "Numero encontrado en la posicion: " << resultado << endl;
    } else {
        cout << "Numero no encontrado en el vector." << endl;
    }


    return 0;
}
