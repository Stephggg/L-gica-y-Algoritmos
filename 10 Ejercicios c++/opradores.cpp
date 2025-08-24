#include <iostream>
using namespace std;

void operadoresAritmeticos(float x, float y){
    float suma, resta, mult, div;
    suma = x + y;
    cout << "La suma de " << x << " y " << y << " es: " << suma << endl;
    resta = x - y;
    cout << "La resta de " << x << " y " << y << " es: " << resta << endl;
    mult = x * y;
    cout << "La multiplicacion de " << x << " y " << y << " es: " << mult << endl;

    if (y != 0) {
        div = x / y;
        cout << "La division de " << x << " y " << y << " es: " << div << endl;
    } else {
        cout << "No se puede dividir por cero." << endl;
}
}

int main(){
    float x, y;
    cout << "Ingresa un numero:" << endl;
    cin >> x;
    cout << "Ingresa otro numero:" << endl;
    cin >> y;

    operadoresAritmeticos(x,y);
    return 0;
}
