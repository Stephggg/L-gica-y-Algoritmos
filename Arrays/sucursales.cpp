#include <iostream>
using namespace std;

int main() {
    // Definición de variables
    float Prec[5], Cant[4][5], Suma, Suc2, MayorRec = 0, TotSuc, TotEmp = 0;
    int NumMayor;

    // Leer precios de los artículos
    for (int i = 0; i < 5; ++i) {
        cout << "Ingrese Precio Articulo " << i + 1 << ": ";
        cin >> Prec[i];
    }

    // Leer cantidades vendidas por sucursal y artículo
    for (int j = 0; j < 4; ++j) {
        for (int i = 0; i < 5; ++i) {
            cout << "Ingrese Cant. de Articulo " << i + 1 << ", en Sucursal " << j + 1 << ": ";
            cin >> Cant[j][i];
        }
    }

    // Sumar cantidades por artículo
    cout << "Cantidades por articulos:" << endl;
    for (int i = 0; i < 5; ++i) {
        Suma = 0;
        for (int j = 0; j < 4; ++j) {
            Suma += Cant[j][i];
        }
        cout << "Total articulo " << i + 1 << ": " << Suma << endl;
    }

    // Calcular total de artículos en la Sucursal 2
    Suc2 = 0;
    for (int i = 0; i < 5; ++i) {
        Suc2 += Cant[1][i];
    }
    cout << "Total Sucursal 2: " << Suc2 << endl;

    // Informar cantidad del artículo 3 en la Sucursal 1
    cout << "Sucursal 1, Articulo 3: " << Cant[0][2] << endl;

    // Calcular recaudación total de cada sucursal y de la empresa
    for (int j = 0; j < 4; ++j) {
        TotSuc = 0;
        for (int i = 0; i < 5; ++i) {
            TotSuc += Cant[j][i] * Prec[i];
        }
        cout << "Recaudaciones Sucursal " << j + 1 << ": " << TotSuc << endl;
        if (TotSuc > MayorRec) {
            MayorRec = TotSuc;
            NumMayor = j + 1;
        }
        TotEmp += TotSuc;
    }
    cout << "Recaudacion total de la empresa: " << TotEmp << endl;
    cout << "Sucursal de Mayor Recaudacion: " << NumMayor << endl;

    return 0;
}
