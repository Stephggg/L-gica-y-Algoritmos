#include <iostream>
#include <fstream>

using namespace std;

struct Persona {
    char nombre[20];
    int edad;
    char direccion[50];
    char ciudad[15];
    int telefono;
};

int main() {
    Persona registros[5]; // Arreglo para almacenar hasta 5 registros
    ofstream archivo("agenda.dat", ios::out);

    if (!archivo) {
        cout << "No se pudo crear el archivo." << endl;
        return 1;
    }

    // Solicitar y almacenar los datos de cada persona en el arreglo
    for (int i = 0; i < 5; i++) {
        cout << "Registro " << i + 1 << endl;
        cout << "Ingrese nombre: ";
        cin.getline(registros[i].nombre, 20);
        cout << "Ingrese edad: ";
        cin >> registros[i].edad;
        cin.ignore(); // Limpiar el buffer de entrada
        cout << "Ingrese direccion: ";
        cin.getline(registros[i].direccion, 50);
        cout << "Ingrese ciudad: ";
        cin.getline(registros[i].ciudad, 15);
        cout << "Ingrese telefono: ";
        cin >> registros[i].telefono;
        cin.ignore();

        cout << endl;
    }

    // Escribir cada registro en el archivo
    for (int i = 0; i < 5; i++) {
        archivo << "Registro " << i + 1 << endl;
        archivo << "Nombre: " << registros[i].nombre << endl;
        archivo << "Edad: " << registros[i].edad << endl;
        archivo << "Direccion: " << registros[i].direccion << endl;
        archivo << "Ciudad: " << registros[i].ciudad << endl;
        archivo << "Telefono: " << registros[i].telefono << endl;
        archivo << endl;
    }

    cout << "Datos guardados exitosamente en 'agenda.dat'." << endl;
    archivo.close();

    // Leer y mostrar cada registro del archivo
    ifstream archivoLectura;
    archivoLectura.open("agenda.dat", ios::in);

    if (!archivoLectura) {
        cout << "No se pudo abrir el archivo para lectura." << endl;
        return 1;
    }

    string Contenido;
    cout << endl << "Contenido del archivo 'agenda.dat':" << endl;
    while (getline(archivoLectura, Contenido)) {
        cout << Contenido << endl;
    }

    archivoLectura.close();

    return 0;
}
