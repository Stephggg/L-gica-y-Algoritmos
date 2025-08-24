#include <iostream>   // Para entrada y salida estándar
#include <vector>     // Para utilizar contenedores vector en C++
#include <cstdlib>    // Para funciones y tipos de datos útiles, como números aleatorios y la función de intercambio (swap)
#include <ctime>      // Para trabajar con el tiempo y la fecha, se utiliza aquí para inicializar la semilla del generador de números aleatorios basada en el tiempo actual
#include <chrono>     // Para medir el tiempo de ejecución de manera precisa

using namespace std;
using namespace std::chrono;

int cantidad = 100000;  // Tamaño del vector para la prueba

int generador_de_numeros(int min_val, int max_val) {
    return rand() % (max_val - min_val + 1) + min_val;
}

// Implementación del método de ordenamiento quicksort
void quicksort(vector<int>& arr, int left, int right) {
    if (left >= right) return;
    int pivot = arr[(left + right) / 2];
    int i = left - 1, j = right + 1;
    while (true) {
        do {
            i++;
        } while (arr[i] < pivot);
        do {
            j--;
        } while (arr[j] > pivot);
        if (i >= j) break;
        swap(arr[i], arr[j]);
    }
    quicksort(arr, left, j);
    quicksort(arr, j + 1, right);
}

// Implementación del método de ordenamiento de burbuja
void bubblesort(vector<int>& arr) {
    int n = arr.size();
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                swap(arr[j], arr[j + 1]);
            }
        }
    }
}

// Implementación del algoritmo de mezcla (merge sort)
void merge(vector<int>& arr, int left, int mid, int right) {
    int n1 = mid - left + 1;
    int n2 = right - mid;

    vector<int> L(n1), R(n2);

    for (int i = 0; i < n1; ++i)
        L[i] = arr[left + i];
    for (int j = 0; j < n2; ++j)
        R[j] = arr[mid + 1 + j];

    int i = 0, j = 0, k = left;
    while (i < n1 && j < n2) {
        if (L[i] <= R[j]) {
            arr[k] = L[i];
            i++;
        } else {
            arr[k] = R[j];
            j++;
        }
        k++;
    }

    while (i < n1) {
        arr[k] = L[i];
        i++;
        k++;
    }

    while (j < n2) {
        arr[k] = R[j];
        j++;
        k++;
    }
}

void mergeSort(vector<int>& arr, int left, int right) {
    if (left < right) {
        int mid = left + (right - left) / 2;
        mergeSort(arr, left, mid);
        mergeSort(arr, mid + 1, right);
        merge(arr, left, mid, right);
    }
}

int main() {
    srand(static_cast<unsigned int>(time(0)));

    vector<int> vector_quick(cantidad);
    vector<int> vector_bubble(cantidad);
    vector<int> vector_merge(cantidad);

    for (int i = 0; i < cantidad; ++i) {
        int num = generador_de_numeros(1, 100);
        vector_quick[i] = num;
        vector_bubble[i] = num;
        vector_merge[i] = num;
    }

    // Medir el tiempo para quicksort
    auto start = high_resolution_clock::now();
    quicksort(vector_quick, 0, cantidad - 1);
    auto end = high_resolution_clock::now();
    auto duration_quick = duration_cast<milliseconds>(end - start).count();
    cout << "Tiempo de quicksort: " << duration_quick << " ms" << endl;

    // Medir el tiempo para bubblesort
    start = high_resolution_clock::now();
    bubblesort(vector_bubble);
    end = high_resolution_clock::now();
    auto duration_bubble = duration_cast<milliseconds>(end - start).count();
    cout << "Tiempo de bubblesort: " << duration_bubble << " ms" << endl;

    // Medir el tiempo para mergesort
    start = high_resolution_clock::now();
    mergeSort(vector_merge, 0, cantidad - 1);
    end = high_resolution_clock::now();
    auto duration_merge = duration_cast<milliseconds>(end - start).count();
    cout << "Tiempo de mergesort: " << duration_merge << " ms" << endl;

    return 0;
}

