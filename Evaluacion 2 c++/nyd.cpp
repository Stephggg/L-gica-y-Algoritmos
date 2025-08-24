#include <iostream>
using namespace std;

// Función para verificar si D es divisor de N
bool esDivisorDeN(int N, int D) {
    if (N % D == 0) { // Verifica si D es divisor de N
        cout << "El numero " << D << " es divisor de " << N << endl; // Imprime un mensaje si D es divisor de N
        return true; // Retorna true si D es divisor de N
    } else {
        cout << "El numero " << D << " no es divisor de " << N << endl; // Imprime un mensaje si D no es divisor de N
        return false; // Retorna false si D no es divisor de N
    }
}

// Función para verificar si N es un número perfecto
bool esPerfecto(int N) {
    int suma = 0; // Inicializa la suma de los divisores en 0
    for (int divisor = 1; divisor <= N/2; divisor++) { // Itera desde 1 hasta N/2
        if (N % divisor == 0) { // Verifica si divisor es divisor de N
            suma += divisor; // Si es divisor, lo suma a la suma de divisores
        }
    }
    // Imprime si N es perfecto o no, basado en la comparación entre la suma y N
    if (suma == N) { 
        cout << "El numero " << N << " es perfecto." << endl; // Imprime si N es perfecto
        return true; // Retorna true si N es perfecto
    } else {
        cout << "El numero " << N << " no es perfecto." << endl; // Imprime si N no es perfecto
        return false; // Retorna false si N no es perfecto
    }
}

int main() {
    cout << "Este programa muestra si D es divisor de N, y si N es perfecto." << endl;

    int N, D;
    cout << "Ingrese el valor de N: ";
    cin >> N;
    cout << "Ingrese el valor de D: ";
    cin >> D;

    // Llama a la función para verificar si D es divisor de N
    esDivisorDeN(N, D);
    // Llama a la función para verificar si N es perfecto
    esPerfecto(N);

    return 0;
}
