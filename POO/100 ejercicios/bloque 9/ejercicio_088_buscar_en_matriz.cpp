#include <iostream>
using namespace std;

int main() {
    int f, c, v, m[10][10];
    cout << "Filas y columnas (maximo 10): ";
    cin >> f >> c;
    if (f < 1 || c < 1 || f > 10 || c > 10) {
        cout << "Dimensiones invalidas" << endl;
        return 0;
    }
    cout << "Ingrese los valores:" << endl;
    for (int i = 0; i < f; i++)
        for (int j = 0; j < c; j++)
            cin >> m[i][j];
    cout << "Valor a buscar: ";
    cin >> v;
    bool hallado = false;
    for (int i = 0; i < f; i++) {
        for (int j = 0; j < c; j++) {
            if (m[i][j] == v) {
                cout << "Encontrado en fila " << i << ", columna " << j << endl;
                hallado = true;
            }
        }
    }
    if (!hallado) cout << "No encontrado" << endl;
    return 0;
}
