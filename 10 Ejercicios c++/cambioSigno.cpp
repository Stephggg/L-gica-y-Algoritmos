#include <iostream>
using namespace std;

float cambioSigno(float x){
return x * -1;
}

int main()
{
    float x;
    cout << "Ingrese un numero:" << endl;
    cin >> x;
if (x==0)
{
    cout << "No hay 0 negativo, pero si lo queres, toma: -0" << endl;
} else {
    cout << "El numero con el signo opuesto es: "<< cambioSigno(x);
}
    return 0;
}


