#include <iostream>
#include <string>
using namespace std;

int main() {
    // Declarar variables para almacenar el nombre y apellido
    string nombre, apellido;

    // Solicitar el nombre y el apellido por separado
    cout << "Por favor, ingresa tu nombre: ";
    cin >> nombre;
    cout << "Ahora, ingresa tu apellido: ";
    cin >> apellido;

    // Calcular el nombre completo y mostrarlo
    string nombre_completo = nombre + " " + apellido;
    cout << "Nombre completo: " << nombre_completo << endl;

    // Calcular y mostrar la cantidad de caracteres del nombre completo
    int cantidad_caracteres = nombre_completo.length();
    cout << "Cantidad de caracteres del nombre completo: " << cantidad_caracteres << endl;

    // Calcular la inicial del nombre seguido del apellido y mostrarlo
    string inicial_nombre_apellido = nombre.substr(0, 1) + ". " + apellido;
    cout << "Inicial del nombre seguido del apellido: " << inicial_nombre_apellido << endl;

    // Calcular y mostrar la cantidad de caracteres de la inicial del nombre seguido del apellido
    int cantidad_caracteres_inicial = inicial_nombre_apellido.length();
    cout << "Cantidad de caracteres de la inicial del nombre seguido del apellido: " << cantidad_caracteres_inicial << endl;

    return 0;
}
