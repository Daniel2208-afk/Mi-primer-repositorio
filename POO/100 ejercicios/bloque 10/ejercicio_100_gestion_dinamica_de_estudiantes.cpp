#include <iostream>
#include <string>
using namespace std;

struct Estudiante {
    int codigo;
    string nombre;
    double nota;
};

int main() {
    int n;
    cout << "Cantidad de estudiantes: ";
    cin >> n;
    if (n < 1) {
        cout << "Cantidad invalida" << endl;
        return 0;
    }

    Estudiante *lista = new Estudiante[n];

    for (int i = 0; i < n; i++) {
        cout << "Estudiante " << i + 1 << " (codigo nombre nota): ";
        Estudiante *e = lista + i;
        cin >> e->codigo >> e->nombre >> e->nota;
    }

    cout << endl << "Lista de estudiantes" << endl;
    double suma = 0;
    for (int i = 0; i < n; i++) {
        Estudiante *p = lista + i;
        cout << p->codigo << "  " << p->nombre << "  " << p->nota << endl;
        suma += p->nota;
    }
    cout << "Promedio general: " << suma / n << endl;

    int buscado;
    cout << endl << "Codigo a buscar: ";
    cin >> buscado;
    bool hallado = false;
    for (int i = 0; i < n; i++) {
        if (lista[i].codigo == buscado) {
            cout << "Encontrado: " << lista[i].nombre
                 << " con nota " << lista[i].nota << endl;
            hallado = true;
        }
    }
    if (!hallado) cout << "No existe ese codigo" << endl;

    delete[] lista;
    return 0;
}
