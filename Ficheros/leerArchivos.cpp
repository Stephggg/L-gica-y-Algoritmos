#include <iostream>
#include <fstream>

using namespace std;

int main() {

    // Leer y mostrar cada registro del archivo
    ifstream archivoLectura1y2;
    archivoLectura1y2.open("agenda.dat", ios::in);

    if (!archivoLectura1y2) {
        cout << "No se pudo abrir el archivo para lectura." << endl;
        return 1;
    }

    string Contenido1y2;
    cout << endl << "Contenido del archivo 'agenda.dat':" << endl;
    while (getline(archivoLectura1y2, Contenido1y2)) {
        cout << Contenido1y2 << endl;
    }

    archivoLectura1y2.close();

    ////////////////////////////////////////////////////////////////////////////

    // Leer y mostrar cada registro del archivo
    ifstream archivoLectura3;
    archivoLectura3.open("empleados.dat", ios::in);

    if (!archivoLectura3) {
        cout << "No se pudo abrir el archivo para lectura." << endl;
        return 1;
    }

    string Contenido3;
    cout << endl << "Contenido del archivo 'empleados.dat':" << endl;
    while (getline(archivoLectura3, Contenido3)) {
        cout << Contenido3 << endl;
    }

    archivoLectura3.close();

    ////////////////////////////////////////////////////////////////////////////


    // Leer y mostrar cada registro del archivo
    ifstream archivoLectura4;
    archivoLectura4.open("stock.dat", ios::in);

    if (!archivoLectura4) {
        cout << "No se pudo abrir el archivo para lectura." << endl;
        return 1;
    }

    string Contenido4;
    cout << endl << "Contenido del archivo 'stock.dat':" << endl;
    while (getline(archivoLectura4, Contenido4)) {
        cout << Contenido4 << endl;
    }

    archivoLectura4.close();
    ////////////////////////////////////////////////////////////////////////////


    // Leer y mostrar cada registro del archivo
    ifstream archivoLectura5;
    archivoLectura5.open("calificaciones.dat", ios::in);

    if (!archivoLectura5) {
        cout << "No se pudo abrir el archivo para lectura." << endl;
        return 1;
    }

    string Contenido5;
    cout << endl << "Contenido del archivo 'calificaciones.dat':" << endl;
    while (getline(archivoLectura5, Contenido5)) {
        cout << Contenido5 << endl;
    }

    archivoLectura5.close();

    return 0;
}
