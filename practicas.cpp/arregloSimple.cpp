#include <iostream>
using namespace std;

int main()
{
    int cantidad = 0;

    cout << "Ingresa la cantidad de equipos que competiran: ";
    cin >> cantidad;

    string equipos[cantidad];
    int juegos;

    cout << "Ingresa la cantidad de juegos: ";
    cin >> juegos;

    int puntuacion[cantidad][juegos]; // Definir el arreglo bidimensional para almacenar la puntuación de cada equipo en cada juego.

    cout << endl;

    // Ingresar la puntuación para cada equipo en cada juego
    for (int i = 0; i < cantidad; i++)
    {
        cout << "Ingrese el nombre del Equipo " << i+1 << ": ";
        cin >> equipos[i]; 

        for (int j = 0; j < juegos; j++)
        {
            cout << "Puntuacion Juego " << j+1 << ": ";
            cin >> puntuacion[i][j];
        }

         cout << endl;
    }

    cout << endl;

    // Imprimir la puntuación como una matriz
    cout << "Matriz de puntuaciones:" << endl;
    cout << endl;
    cout << "Equipos\t\t";
    for (int j = 0; j < juegos; j++) {
        cout << "Juego " << j+1 << "\t\t";
    }
    cout << endl;
    cout << "-----------------------------------------------------------------" << endl;
    for (int i = 0; i < cantidad; i++)
    {
        cout << equipos[i] << "\t\t";
        for (int j = 0; j < juegos; j++)
        {
            cout << puntuacion[i][j] << "\t\t";
        }
        cout << endl;
    }
    cout << "----------------------------------------------------------------" << endl;

    return 0;
}
