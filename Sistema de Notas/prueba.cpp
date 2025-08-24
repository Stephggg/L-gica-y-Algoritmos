#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Ingrese la cantidad de estudiantes: ";
    cin >> n;

    string nombres[n];
    double notas[n][3]; // Arreglo bidimensional para las notas de cada estudiante por corte
    double promedios[n];
    double promedioGrupo = 0;
    int aprobados = 0;
    int reprobados = 0;
    double notaMayor = 0;
    double notaMenor = 100; // Suponemos que la nota más baja posible es 100

    // Registro de nombres y notas
    for (int i = 0; i < n; ++i) {
        double sumaNotas = 0;

        cout << "Ingrese el nombre del estudiante " << i+1 << ": ";
        cin >> nombres[i];

        cout << "Ingrese las notas del estudiante: " << endl;
        for (int j = 0; j < 3; ++j) {
            cout << "Nota " << j+1 << ": ";
            cin >> notas[i][j];
            sumaNotas = sumaNotas + notas[i][j];

        }

        // Calcula el promedio de cada estudiante
        promedios[i] = sumaNotas/ 3;
        promedioGrupo = promedioGrupo + promedios[i];
        

        // Verifica la nota mayor y menor del grupo
        if (promedios[i] > notaMayor) {
            notaMayor = promedios[i];
        }
        if (promedios[i] < notaMenor) {
            notaMenor = promedios[i];
        }

        // Contabiliza el número de aprobados y reprobados
        if (promedios[i] >= 70.0) {
            aprobados++;
        } else {
            reprobados++;
        }
    }

    // Calcula el promedio final del grupo
    promedioGrupo = promedioGrupo / n;

    // Calcula el porcentaje de aprobados y reprobados
    double porcentajeAprobados = (aprobados / static_cast<double>(n)) * 100.0;
    double porcentajeReprobados = (reprobados / static_cast<double>(n)) * 100.0;

    // Imprime los resultados
    cout << "Resultados:" << endl;
    cout << "---------------------------------------------------------------------------------------------" << endl;
    cout << "Nombre\t\tNota 1\t\tNota 2\t\tNota 3\t\tPromedio" << endl;
    for (int i = 0; i < n; ++i) {
    cout << nombres[i] << "\t\t" << notas[i][0] << "\t\t" << notas[i][1] << "\t\t" << notas[i][2] << "\t\t" << promedios[i] << endl;
    }

    cout << "---------------------------------------------------------------------------------------------" << endl;
    cout << "Promedio final del grupo: " << promedioGrupo << endl;
    cout << "Porcentaje de aprobados: " << porcentajeAprobados << "%" << endl;
    cout << "Porcentaje de reprobados: " << porcentajeReprobados << "%" << endl;
    cout << "Nota final mayor del grupo: " << notaMayor << endl;
    cout << "Nota final menor del grupo: " << notaMenor << endl;

return 0;
}