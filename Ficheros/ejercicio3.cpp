#include <iostream>
#include <fstream>


using namespace std;


struct Empleado {
    int dni;
    char nombre[20];
    char apellido[20];
    char sexo[10];
    char cargo[30];
    float salario;
};


int main() {
    Empleado empleados[5]; // Arreglo para almacenar hasta 5 registros
    ofstream archivo("empleados.dat", ios::out);


    if (!archivo) {
        cout << "No se pudo crear el archivo." << endl;
        return 1;
    }


    // Solicitar y almacenar los datos de cada empleado en el arreglo
    for (int i = 0; i < 5; i++) {
        cout << "Registro " << i + 1 << endl;
        cout << "Ingrese DNI: ";
        cin >> empleados[i].dni;
        cin.ignore(); // Limpiar el buffer de entrada
        cout << "Ingrese nombre: ";
        cin.getline(empleados[i].nombre, 20);
        cout << "Ingrese apellido: ";
        cin.getline(empleados[i].apellido, 20);
        cout << "Ingrese sexo: ";
        cin.getline(empleados[i].sexo, 10);
        cout << "Ingrese cargo: ";
        cin.getline(empleados[i].cargo, 30);
        cout << "Ingrese salario: ";
        cin >> empleados[i].salario;
        cin.ignore(); // Limpiar el buffer de entrada


        cout << endl;
    }


    // Escribir cada registro en el archivo
    for (int i = 0; i < 5; i++) {
        archivo << "Registro " << i + 1 << endl;
        archivo << "DNI: " << empleados[i].dni << endl;
        archivo << "Nombre: " << empleados[i].nombre << endl;
        archivo << "Apellido: " << empleados[i].apellido << endl;
        archivo << "Sexo: " << empleados[i].sexo << endl;
        archivo << "Cargo: " << empleados[i].cargo << endl;
        archivo << "Salario: " << empleados[i].salario << endl;
        archivo << endl;
    }


    // Clasificar y mostrar los empleados por categoría salarial
    archivo << endl << "Clasificacion de empleados por salario:" << endl;


    archivo << "Salarios Altos:" << endl;
    for (int i = 0; i < 5; i++) {
        if (empleados[i].salario > 25000) {
            archivo << "DNI: " << empleados[i].dni << ", Nombre: " << empleados[i].nombre << ", Salario: " << empleados[i].salario << endl;
        }
    }


    archivo << endl << "Salarios Medios:" << endl;
    for (int i = 0; i < 5; i++) {
        if (empleados[i].salario <= 25000 && empleados[i].salario >= 10000) {
            archivo << "DNI: " << empleados[i].dni << ", Nombre: " << empleados[i].nombre << ", Salario: " << empleados[i].salario << endl;
        }
    }


    archivo << endl << "Salarios Bajos:" << endl;
    for (int i = 0; i < 5; i++) {
        if (empleados[i].salario < 5000) {
            archivo << "DNI: " << empleados[i].dni << ", Nombre: " << empleados[i].nombre << ", Salario: " << empleados[i].salario << endl;
        }
    }


    cout << "Datos guardados exitosamente en 'empleados.dat'." << endl;
    archivo.close();


    // Leer y mostrar cada registro del archivo
    ifstream archivoLectura;
    archivoLectura.open("empleados.dat", ios::in);


    if (!archivoLectura) {
        cout << "No se pudo abrir el archivo para lectura." << endl;
        return 1;
    }


    string Contenido;
    cout << endl << "Contenido del archivo 'empleados.dat':" << endl;
    while (getline(archivoLectura, Contenido)) {
        cout << Contenido << endl;
    }


    archivoLectura.close();


    return 0;
}
