#include <iostream>
using namespace std;

int main() {
    int f1, c1, f2, c2, A[10][10], B[10][10], C[10][10];
    cout << "Filas y columnas de A (maximo 10): ";
    cin >> f1 >> c1;
    cout << "Filas y columnas de B (maximo 10): ";
    cin >> f2 >> c2;
    if (f1 < 1 || c1 < 1 || f2 < 1 || c2 < 1 || f1 > 10 || c1 > 10 || f2 > 10 || c2 > 10) {
        cout << "Dimensiones invalidas" << endl;
        return 0;
    }
    if (c1 != f2) {
        cout << "No se pueden multiplicar: las columnas de A deben ser iguales a las filas de B" << endl;
        return 0;
    }
    cout << "Matriz A:" << endl;
    for (int i = 0; i < f1; i++)
        for (int j = 0; j < c1; j++)
            cin >> A[i][j];
    cout << "Matriz B:" << endl;
    for (int i = 0; i < f2; i++)
        for (int j = 0; j < c2; j++)
            cin >> B[i][j];
    for (int i = 0; i < f1; i++) {
        for (int j = 0; j < c2; j++) {
            C[i][j] = 0;
            for (int k = 0; k < c1; k++) C[i][j] += A[i][k] * B[k][j];
        }
    }
    cout << "A x B:" << endl;
    for (int i = 0; i < f1; i++) {
        for (int j = 0; j < c2; j++) cout << C[i][j] << " ";
        cout << endl;
    }
    return 0;
}
