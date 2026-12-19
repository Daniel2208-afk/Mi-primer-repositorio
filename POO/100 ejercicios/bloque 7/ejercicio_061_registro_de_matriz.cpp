#include <iostream>
using namespace std;

int main() {
    int f, c, m[10][10];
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
    cout << "Matriz:" << endl;
    for (int i = 0; i < f; i++) {
        for (int j = 0; j < c; j++) cout << m[i][j] << " ";
        cout << endl;
    }
    return 0;
}
