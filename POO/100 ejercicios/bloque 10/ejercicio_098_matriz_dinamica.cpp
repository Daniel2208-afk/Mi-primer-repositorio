#include <iostream>
using namespace std;

int main() {
    int f, c;
    cout << "Filas y columnas: ";
    cin >> f >> c;
    if (f < 1 || c < 1) {
        cout << "Dimensiones invalidas" << endl;
        return 0;
    }
    int **m = new int*[f];
    for (int i = 0; i < f; i++) m[i] = new int[c];

    cout << "Ingrese los valores:" << endl;
    for (int i = 0; i < f; i++)
        for (int j = 0; j < c; j++)
            cin >> m[i][j];

    cout << "Matriz:" << endl;
    for (int i = 0; i < f; i++) {
        for (int j = 0; j < c; j++) cout << m[i][j] << " ";
        cout << endl;
    }

    for (int i = 0; i < f; i++) delete[] m[i];
    delete[] m;
    return 0;
}
