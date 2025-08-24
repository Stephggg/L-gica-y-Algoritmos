#include <iostream>
#include <cstdlib>  // Necesario para srand() y rand()
#include <ctime>    // Necesario para time()

using namespace std;

// Función para inicializar el generador de números aleatorios con una semilla basada en el tiempo actual
void set_seed() {
    srand(static_cast<unsigned int>(time(0)));
}

// Función para generar números enteros aleatorios dentro de un rango específico
void generate_random_numbers(int min_val, int max_val, int count) {
    cout << "Números enteros aleatorios entre " << min_val << " y " << max_val << ":" << endl;
    for (int i = 0; i < count; ++i) {
        int random_int = rand() % (max_val - min_val + 1) + min_val;
        cout << random_int << " ";
    }
    cout << endl;
}

int main() {
    // Inicializar el generador de números aleatorios
    set_seed();

    // Definir el rango y la cantidad de números a generar
    int min_val = 1;    // Valor mínimo del rango
    int max_val = 100;  // Valor máximo del rango
    int count = 20;     // Cantidad de números a generar

    // Generar y mostrar números enteros aleatorios dentro del rango
    generate_random_numbers(min_val, max_val, count);

    return 0;
}
