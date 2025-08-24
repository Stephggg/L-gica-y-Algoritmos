#include <iostream>
using namespace std;

int hora;
float valorHora;

float salario(){
return hora * valorHora;
}

int main() {

    cout << "Ingrese las horas a trabajar: ";
    cin >> hora;
    cout << "Ingrese el valor de la hora: ";
    cin >> valorHora;
    
    cout.precision(5); // Establecer la precisión de salida
    cout << "Su salario por " << hora << " horas es de: $" << salario() << endl;
    
return 0;
}