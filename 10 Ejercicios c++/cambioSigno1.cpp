#include <iostream>
using namespace std;

void cambioSigno(float &x){
    x = -x;
}

int main()
{
    float x;
    cout << "Ingrese un numero:" << endl;
    cin >> x;

    cambioSigno(x); // Pasamos x por referencia para cambiar su valor directamente
    cout << "El numero con el signo opuesto es: " << x;
    return 0;
}
