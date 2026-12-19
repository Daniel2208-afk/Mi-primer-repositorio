#include <iostream>
using namespace std;

struct Nodo {
    int dato;
    Nodo *sig;
};

int main() {
    Nodo *cabeza = nullptr;
    int opcion = -1;

    while (opcion != 0) {
        cout << "1=Insertar  2=Eliminar  3=Recorrer  0=Salir: ";
        cin >> opcion;
        if (!cin) break;

        if (opcion == 1) {
            int dato;
            cout << "Dato: ";
            cin >> dato;
            Nodo *nuevo = new Nodo;
            nuevo->dato = dato;
            nuevo->sig = cabeza;
            cabeza = nuevo;
        } else if (opcion == 2) {
            if (cabeza == nullptr) {
                cout << "Lista vacia" << endl;
            } else {
                Nodo *temp = cabeza;
                cabeza = cabeza->sig;
                cout << "Eliminado: " << temp->dato << endl;
                delete temp;
            }
        } else if (opcion == 3) {
            Nodo *p = cabeza;
            while (p != nullptr) {
                cout << p->dato << " -> ";
                p = p->sig;
            }
            cout << "NULL" << endl;
        }
    }

    while (cabeza != nullptr) {
        Nodo *temp = cabeza;
        cabeza = cabeza->sig;
        delete temp;
    }
    return 0;
}
