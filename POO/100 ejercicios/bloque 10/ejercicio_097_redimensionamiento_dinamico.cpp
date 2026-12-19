#include <iostream>
using namespace std;

int main() {
    int capacidad = 3, cantidad = 0, valor;
    int *a = new int[capacidad];
    cout << "Ingrese numeros (0 para terminar): ";
    while (cin >> valor && valor != 0) {
        if (cantidad == capacidad) {
            capacidad *= 2;
            int *nuevo = new int[capacidad];
            for (int i = 0; i < cantidad; i++) nuevo[i] = a[i];
            delete[] a;
            a = nuevo;
            cout << "(capacidad ampliada a " << capacidad << ")" << endl;
        }
        a[cantidad++] = valor;
    }
    cout << "Elementos: ";
    for (int i = 0; i < cantidad; i++) cout << a[i] << " ";
    cout << endl;
    cout << "Cantidad: " << cantidad << "  Capacidad: " << capacidad << endl;
    delete[] a;
    return 0;
}
