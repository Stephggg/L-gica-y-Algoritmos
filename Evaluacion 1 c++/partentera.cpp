#include <iostream>
using namespace std;

int calcularParteEnteraDelCociente(int a, int b) {
    // Calcula la parte entera del cociente
    return a / b;
}

int calcularResiduoEntero(int a, int b) {
    // Calcula el residuo entero
    return a % b;
}

int main() {
    int a, b;

    // Solicitar al usuario los valores de a y b
    cout << "Ingrese el valor de a: ";
    cin >> a;
    cout << "Ingrese el valor de b: ";
    cin >> b;

    // Calcular y mostrar la parte entera del cociente
    int parteEntera = calcularParteEnteraDelCociente(a, b);
    cout << "La parte entera del cociente de " << a << " dividido por " << b << " es: " << parteEntera << endl;

    // Calcular y mostrar el residuo entero
    int residuo = calcularResiduoEntero(a, b);
    cout << "El residuo entero de " << a << " dividido por " << b << " es: " << residuo << endl;

    return 0;
}