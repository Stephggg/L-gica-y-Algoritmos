#include <iostream>
using namespace std;

// Procedimiento para intercambiar los valores de dos variables reales
void intercambiarValores(double &a, double &b) {
    double temp = a; // Almacenar el valor de a en una variable temporal
    a = b; // Asignar el valor de b a a
    b = temp; // Asignar el valor almacenado en temp a b
}

int main() {
    double x, y;

    // Solicitar al usuario que ingrese los valores de las variables
    cout << "Ingrese el valor de x: ";
    cin >> x;
    cout << "Ingrese el valor de y: ";
    cin >> y;

    // Mostrar los valores originales antes del intercambio
    cout << "Valores originales: x = " << x << ", y = " << y << endl;

    // Llamar al procedimiento para intercambiar los valores
    intercambiarValores(x, y);

    // Mostrar los valores después del intercambio
    cout << "Valores intercambiados: x = " << x << ", y = " << y << endl;

    return 0;
}