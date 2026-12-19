#include <iostream>
using namespace std;

int main() {
    int f, c, A[10][10], B[10][10];
    cout << "Filas y columnas (maximo 10): ";
    cin >> f >> c;
    if (f < 1 || c < 1 || f > 10 || c > 10) {
        cout << "Dimensiones invalidas" << endl;
        return 0;
    }
    cout << "Matriz A:" << endl;
    for (int i = 0; i < f; i++)
        for (int j = 0; j < c; j++)
            cin >> A[i][j];
    cout << "Matriz B:" << endl;
    for (int i = 0; i < f; i++)
        for (int j = 0; j < c; j++)
            cin >> B[i][j];
    cout << "A - B:" << endl;
    for (int i = 0; i < f; i++) {
        for (int j = 0; j < c; j++) cout << A[i][j] - B[i][j] << " ";
        cout << endl;
    }
    return 0;
}
