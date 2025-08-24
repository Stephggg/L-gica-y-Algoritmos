#include <iostream>
using namespace std;

void factoresPrimos(int num) {
    cout << "Factor Primo\t|\tResultado\n";
    cout << "--------------------------------\n";
    for (int factor = 2; num > 1; factor++) {
        while (num % factor == 0) {
            cout << factor << "\t\t|\t" << num / factor << endl;
            num /= factor;
        }
    }
}

// Función para calcular el MCD de dos números
int calcularMCD(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

// Función para calcular el MCM de dos números
int calcularMCM(int a, int b) {
    return (a * b) / calcularMCD(a, b);
}

int main() {
    int num, num1, num2;
    
    cout << "Ingrese un numero para determinar sus factores primos: ";
    cin >> num;
    
    cout << "Los factores primos de ese numero con sus resultados son los mostrados en esta tabla:" << endl;
    cout << endl;
    factoresPrimos(num);

    cout << endl;

    cout << "La siguiente parte del programa muestra el MCM Y MCD de dos numeros. " << endl;
    cout << "Ingresa el primer numero: ";
    cin >> num1;
    cout << "Ingresa el segundo numero: ";
    cin >> num2;
        
    cout << "El MCM de " << num1 << " y " << num2 << " es: " << calcularMCM(num1, num2) << endl;
    cout << "El MCD de " << num1 << " y " << num2 << " es: " << calcularMCD(num1, num2) << endl;

    return 0;
}
