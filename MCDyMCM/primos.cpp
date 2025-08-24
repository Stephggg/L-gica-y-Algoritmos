#include <iostream>
using namespace std;

int num1, num2; 

// Funcion para calcular los factores primos de un numero
void factoresPrimos() {
    int num = num1; 
    cout << "Factores primos de " << num << ": ";
    for (int i = 2; i <= num; i++) {
        while (num % i == 0) {
            cout << i << " ";
            num /= i;
        }
    }
    cout << endl;
}

// Función para calcular el MCD de dos numeros
int calcularMCD() {
    int a = num1;
    int b = num2; 
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

// Función para calcular el MCM de dos numeros
int calcularMCM() {
    int a = num1; 
    int b = num2; 
    return (a * b) / calcularMCD(); // Llamamos a calcularMCD() globalmente
}

int main() {
    // Calcular factores primos de un numero
    cout << "Ingrese un numero para calcular sus factores primos: ";
    cin >> num1; 
    factoresPrimos();

    // Calcular MCM de dos numeros
    cout << "\nIngrese dos numeros para calcular su MCM:\n";
    cout << "Primer numero: ";
    cin >> num1; 
    cout << "Segundo numero: ";
    cin >> num2; 
    cout << "El MCM de " << num1 << " y " << num2 << " es: " << calcularMCM() << endl;

    // Calcular MCD de dos numeros
    cout << "\nIngrese dos numeros para calcular su MCD:\n";
    cout << "Primer numero: ";
    cin >> num1; 
    cout << "Segundo numero: ";
    cin >> num2; 
    cout << "El MCD de " << num1 << " y " << num2 << " es: " << calcularMCD() << endl;

    return 0;
}
