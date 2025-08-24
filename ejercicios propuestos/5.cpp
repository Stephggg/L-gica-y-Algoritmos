#include <iostream>
using namespace std;

int main() {
    int longitud;
    cout << "Ingrese la longitud de los vectores: ";
    cin >> longitud;
    
    float vector1[longitud];
    float vector2[longitud];
    
    cout << "Ingrese los elementos del primer vector:\n";
    for (int i = 0; i < longitud; ++i) {
        cout << "Elemento " << i + 1 << ": ";
        cin >> vector1[i];
    }
    
    cout << "Ingrese los elementos del segundo vector:\n";
    for (int i = 0; i < longitud; ++i) {
        cout << "Elemento " << i + 1 << ": ";
        cin >> vector2[i];
    }
    
    float suma[longitud];
    cout << "La suma de los vectores es:\n";
    for (int i = 0; i < longitud; ++i) {
        suma[i] = vector1[i] + vector2[i];
        cout << suma[i] << " ";
    }
    cout << endl;
    
    return 0;
}
