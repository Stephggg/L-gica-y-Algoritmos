#include <iostream>
#include <fstream>

using namespace std;

struct Articulo {
    int codigo;
    int nivel_minimo;
    int nivel_actual;
    char proveedor[30];
    float precio;
};

int main() {
    int cantidad_articulos;
    cout << "Cuantos articulos deseas agregar al almacen?" << endl;
    cin >> cantidad_articulos;

    Articulo articulos[cantidad_articulos]; 
    ofstream archivo("stock.dat", ios::out);

    if (!archivo) {
        cout << "No se pudo crear el archivo." << endl;
        return 1;
    }

    // Solicitar y almacenar los datos de cada artículo en el arreglo
    for (int i = 0; i < cantidad_articulos; i++) {
        cout << "Registro " << i + 1 << endl;
        cout << "Ingrese Codigo: ";
        cin >> articulos[i].codigo;
        cin.ignore(); // Limpiar el buffer de entrada
        cout << "Ingrese Nivel Minimo: ";
        cin >> articulos[i].nivel_minimo;
        cin.ignore(); // Limpiar el buffer de entrada
        cout << "Ingrese Nivel Actual: ";
        cin >> articulos[i].nivel_actual;
        cin.ignore(); // Limpiar el buffer de entrada
        cout << "Ingrese Proveedor: ";
        cin.getline(articulos[i].proveedor, 30);
        cout << "Ingrese Precio: ";
        cin >> articulos[i].precio;
        cin.ignore(); // Limpiar el buffer de entrada

        cout << endl;
    }

    // Escribir cada registro en el archivo
    for (int i = 0; i < cantidad_articulos; i++) {
        archivo << "Registro " << i + 1 << endl;
        archivo << "Codigo: " << articulos[i].codigo << endl;
        archivo << "Nivel Minimo: " << articulos[i].nivel_minimo << endl;
        archivo << "Nivel Actual: " << articulos[i].nivel_actual << endl;
        archivo << "Proveedor: " << articulos[i].proveedor << endl;
        archivo << "Precio: " << articulos[i].precio << endl;
        archivo << endl;
    }

    // Verificar y mostrar alerta si el nivel actual está por debajo del nivel mínimo
    for (int i = 0; i < cantidad_articulos; i++) {
        if (articulos[i].nivel_actual < articulos[i].nivel_minimo) {
            archivo << "Alerta: Hacer Pedido" << endl;
            archivo << "Codigo: " << articulos[i].codigo << ", Proveedor: " << articulos[i].proveedor << endl;
        }
    }

    archivo.close();

    // Leer y mostrar cada registro del archivo
    ifstream archivoLectura;
    archivoLectura.open("stock.dat", ios::in);

    if (!archivoLectura) {
        cout << "No se pudo abrir el archivo para lectura." << endl;
        return 1;
    }

    string contenido;
    cout << endl << "Contenido del archivo 'stock.dat':" << endl;
    while (getline(archivoLectura, contenido)) {
        cout << contenido << endl;
    }

    archivoLectura.close();

    return 0;
}
