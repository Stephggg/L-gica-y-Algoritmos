#include <iostream>
using namespace std;

int main() {
    // Declaración de los arreglos
    int PAR[20], IMPAR[20], TOTAL[20];

    // Asignación de valores a los arreglos y cálculo de la suma
    for (int k = 0; k < 10; ++k) {
        PAR[k] = 2 * k + 2;
        IMPAR[k] = 2 * k + 1;
        TOTAL[k] = PAR[k] + IMPAR[k];
        cout << PAR[k] << " + " << IMPAR[k] << " = " << TOTAL[k] << endl;
    }

    return 0;
}
