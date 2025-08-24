#include <iostream>
using namespace std;

float base, altura;

float perimetro(){
return 2*(base + altura);
}

float area(){
return base * altura;
}

int main()
{
    cout << "Ingresa la base del rectangulo: " << endl;
    cin >> base;
    cout << "Ingresa la altura del rectangulo: " << endl;
    cin >> altura;

    cout.precision(5);

    cout << "El perimetro del rectangulo es: " << perimetro() <<endl;
    cout << "El area del rectangulo es: " << area() << endl;

    return 0;
}
