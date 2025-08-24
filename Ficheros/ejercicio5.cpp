#include <iostream>
#include <fstream>

using namespace std;

struct Estudiante {
    int carnet;
    char nombre[50];
    char apellido[50];
    float nota_final;
};

//Encontarr la nota mas alta 
float nota_mas_alta(Estudiante registros[], int cantidad_alumnos) {
    float nota_maxima = -1;
    for (int i = 0; i < cantidad_alumnos; i++) {
        if (registros[i].nota_final > nota_maxima) {
            nota_maxima = registros[i].nota_final;
        }
    }

    return nota_maxima;
}

    //Encontar la nota promedio del curso
    float nota_promedio(Estudiante registros[], int cantidad_alumnos){
        float suma = 0;
        for (int i = 0; i < cantidad_alumnos; i++)
        {
            suma = suma + registros[i].nota_final;
        }

        // Calcular el promedio
        float promedio = suma / cantidad_alumnos;
        
        return promedio;  
    }

int main() {
    int cantidad_alumnos;
    cout << "Cuantos alumnos desea evaluar?" << endl;
    cin >> cantidad_alumnos;
    cin.ignore(); // Ignore the newline left in the buffer

    Estudiante registros[cantidad_alumnos]; // Arreglo para almacenar hasta x cantidad de alumnos
    ofstream archivo("calificaciones.dat", ios::out);

    if (!archivo) {
        cout << "No se pudo crear el archivo." << endl;
        return 1;
    }

    // Solicitar y almacenar los datos de cada persona en el arreglo
    for (int i = 0; i < cantidad_alumnos; i++) {
        cout << "Alumno " << i + 1 << endl;
        cout << "Ingrese el numero de carnet: ";
        cin >> registros[i].carnet;
        cin.ignore(); // Ignore the newline left in the buffer
        cout << "Ingrese nombre: ";
        cin.getline(registros[i].nombre, 50);
        cout << "Ingrese sus apellidos: ";
        cin.getline(registros[i].apellido, 50);
        cout << "Ingrese la nota final: ";
        cin >> registros[i].nota_final;
        cin.ignore(); // Ignore the newline left in the buffer
        cout << endl;
    }

    // Escribir cada registro en el archivo
    for (int i = 0; i < cantidad_alumnos; i++) {
        archivo << "Alumno " << i + 1 << endl;
        archivo << "Carnet: " << registros[i].carnet << endl;
        archivo << "Nombre: " << registros[i].nombre << endl;
        archivo << "Apellido: " << registros[i].apellido << endl;
        archivo << "Nota final: " << registros[i].nota_final << endl;
        archivo << endl;
    }

    // Encontrar el estudiante con la nota más alta
    float nota_maxima = nota_mas_alta(registros, cantidad_alumnos);
    archivo << "Estudiantes con la nota mas alta (" << nota_maxima << "):" << endl;
    for (int i = 0; i < cantidad_alumnos; i++) {
        if (registros[i].nota_final == nota_maxima) {
            archivo << "Carnet: " << registros[i].carnet << endl;
            archivo << "Nombre: " << registros[i].nombre << " " << registros[i].apellido << endl;
            archivo << endl;
        }
    }

    // Mostrar el promedio del grupo en consola y en el archivo
    archivo << "La nota promedio del grupo es de: " << nota_promedio(registros, cantidad_alumnos);

    cout << "Datos guardados exitosamente en 'calificaciones.dat'." << endl;
    archivo.close();

    // Leer y mostrar cada registro del archivo
    ifstream archivoLectura("calificaciones.dat", ios::in);

    if (!archivoLectura) {
        cout << "No se pudo abrir el archivo para lectura." << endl;
        return 1;
    }

    string Contenido;
    cout << endl << "Contenido del archivo 'calificaciones.dat':" << endl;
    while (getline(archivoLectura, Contenido)) {
        cout << Contenido << endl;
    }

    archivoLectura.close();

    return 0;
}
