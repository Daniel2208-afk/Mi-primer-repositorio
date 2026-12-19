#include <iostream>
#include <string>
using namespace std;

struct Estudiante {
    string apellido, nombre;
    int codigo;
    double nota;
};

bool vaAntes(Estudiante x, Estudiante y, int criterio) {
    if (criterio == 1) return x.apellido < y.apellido;
    if (criterio == 2) return x.nota > y.nota;
    return x.codigo < y.codigo;
}

int main() {
    int n, criterio;
    Estudiante e[50];
    cout << "Cantidad de estudiantes (maximo 50): ";
    cin >> n;
    if (n < 1 || n > 50) {
        cout << "Cantidad invalida" << endl;
        return 0;
    }
    for (int i = 0; i < n; i++) {
        cout << "Estudiante " << i + 1 << " (apellido nombre codigo nota): ";
        cin >> e[i].apellido >> e[i].nombre >> e[i].codigo >> e[i].nota;
    }
    cout << "Ordenar por (1=apellido, 2=nota de mayor a menor, 3=codigo): ";
    cin >> criterio;

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (vaAntes(e[j + 1], e[j], criterio)) {
                Estudiante temp = e[j];
                e[j] = e[j + 1];
                e[j + 1] = temp;
            }
        }
    }

    cout << "Lista ordenada:" << endl;
    for (int i = 0; i < n; i++) {
        cout << e[i].apellido << " " << e[i].nombre << "  codigo " << e[i].codigo
             << "  nota " << e[i].nota << endl;
    }
    return 0;
}
