#include <iostream>
#include <string>
using namespace std;

struct Estudiante {
    int codigo;
    string nombre;
    double nota;
};

int main() {
    int n, opcion;
    Estudiante e[50];
    cout << "Cantidad de estudiantes (maximo 50): ";
    cin >> n;
    if (n < 1 || n > 50) {
        cout << "Cantidad invalida" << endl;
        return 0;
    }
    for (int i = 0; i < n; i++) {
        cout << "Estudiante " << i + 1 << " (codigo nombre nota): ";
        cin >> e[i].codigo >> e[i].nombre >> e[i].nota;
    }

    cout << "Buscar por (1=codigo, 2=nombre, 3=nota): ";
    cin >> opcion;
    bool hallado = false;

    if (opcion == 1) {
        int codigo;
        cout << "Codigo: ";
        cin >> codigo;
        for (int i = 0; i < n; i++) {
            if (e[i].codigo == codigo) {
                cout << e[i].codigo << " " << e[i].nombre << " " << e[i].nota << endl;
                hallado = true;
            }
        }
    } else if (opcion == 2) {
        string nombre;
        cout << "Nombre: ";
        cin >> nombre;
        for (int i = 0; i < n; i++) {
            if (e[i].nombre == nombre) {
                cout << e[i].codigo << " " << e[i].nombre << " " << e[i].nota << endl;
                hallado = true;
            }
        }
    } else if (opcion == 3) {
        double nota;
        cout << "Nota: ";
        cin >> nota;
        for (int i = 0; i < n; i++) {
            if (e[i].nota == nota) {
                cout << e[i].codigo << " " << e[i].nombre << " " << e[i].nota << endl;
                hallado = true;
            }
        }
    } else {
        cout << "Opcion invalida" << endl;
        return 0;
    }

    if (!hallado) cout << "No se encontraron estudiantes" << endl;
    return 0;
}
