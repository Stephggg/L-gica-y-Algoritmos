#include <iostream>
using namespace std;

double num1,num2;

double suma() {
    return num1 + num2;
}

double resta() {
    return num1 - num2;
}

double multiplicacion() {
    return num1 * num2;
}

double division() {
    if (num2 == 0) {
        cout << "Error: no se puede dividir por cero." << endl;
        return 0;
    } else {
        return num1 / num2;
    }
}


int main() {
    
    cout << "Ingrese el primer numero: ";
    cin >> num1;
    cout << "Ingrese el segundo numero: ";
    cin >> num2;

    cout.precision(5); // Establecer la precisión de salida
    cout << "El resultado de la suma es: " << suma() << endl;
    cout << "El resultado de la resta es: " << resta() << endl;
  cout << "El resultado de la multiplicacion es: " << multiplicacion() << endl;
    cout << "El resultado de la division es: " << division() << endl;
   
    return 0;
}
