#include <iostream>
using namespace std;

int main() {
    int n, A[10][10];
    cout << "Tamano de la matriz cuadrada (maximo 10): ";
    cin >> n;
    if (n < 1 || n < 1 || n > 10 || n > 10) {
        cout << "Dimensiones invalidas" << endl;
        return 0;
    }
    cout << "Matriz A:" << endl;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            cin >> A[i][j];
    bool simetrica = true;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            if (A[i][j] != A[j][i]) simetrica = false;
    if (simetrica) cout << "Es simetrica" << endl;
    else cout << "No es simetrica" << endl;
    return 0;
}
