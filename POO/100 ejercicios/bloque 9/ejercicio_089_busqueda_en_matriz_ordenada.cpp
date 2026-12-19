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
    cout << "Ingrese los valores (ordenados por filas y columnas):" << endl;
    for (int i = 0; i < f; i++)
        for (int j = 0; j < c; j++)
            cin >> m[i][j];
    cout << "Valor a buscar: ";
    cin >> v;
    int i = 0, j = c - 1;
    bool hallado = false;
    while (i < f && j >= 0) {
        if (m[i][j] == v) {
            cout << "Encontrado en fila " << i << ", columna " << j << endl;
            hallado = true;
            break;
        } else if (m[i][j] > v) {
            j--;
        } else {
            i++;
        }
    }
    if (!hallado) cout << "No encontrado" << endl;
    return 0;
}
