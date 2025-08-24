#include <iostream>
#include <cstdlib>  // Necesario para srand() y rand()
#include <ctime>    // Necesario para time()

using namespace std;

int main() {
    // Inicializar el generador de números aleatorios con una semilla basada en el tiempo actual
    srand(static_cast<unsigned int>(time(0)));

    // Definir el rango y la cantidad de números a generar
    int min_val = 1;    // Valor mínimo del rango
    int max_val = 100;  // Valor máximo del rango
    int count = 20;     // Cantidad de números a generar

    // Generar y mostrar números enteros aleatorios dentro del rango
    cout << "Números enteros aleatorios entre " << min_val << " y " << max_val << ":" << endl;
    for (int i = 0; i < count; ++i) {
        int random_int = rand() % (max_val - min_val + 1) + min_val;
        cout << random_int << " ";
    }
    cout << endl;

    return 0;
}
