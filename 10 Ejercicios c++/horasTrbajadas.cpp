#include <iostream>
using namespace std;

double calcularPago(int horas) {
    double tarifaHora;
    
    if (horas <= 160) {
        tarifaHora = 6.5; // Tarifa por hora para las primeras 160 horas
    } else {
        tarifaHora = 7.5; // Tarifa por hora para horas adicionales
    }
    return horas * tarifaHora;
}

int main() {
    int horasTrabajadas;

    cout << "Ingrese el numero de horas trabajadas: ";
    cin >> horasTrabajadas;

    cout << "El valor a pagar es: $" << calcularPago(horasTrabajadas) << endl;

    return 0;
}

