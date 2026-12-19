#include <iostream>
using namespace std;

int main() {
    int n, a[100];
    cout << "Cantidad de elementos: ";
    cin >> n;
    if (n < 1 || n > 100) {
        cout << "Cantidad invalida" << endl;
        return 0;
    }
    cout << "Elementos (ordenados de menor a mayor): ";
    for (int i = 0; i < n; i++) cin >> a[i];
    int v;
    cout << "Valor a buscar: ";
    cin >> v;
    int izq = 0, der = n - 1, pos = -1;
    while (izq <= der) {
        int medio = (izq + der) / 2;
        if (a[medio] == v) {
            pos = medio;
            der = medio - 1;
        } else if (a[medio] < v) {
            izq = medio + 1;
        } else {
            der = medio - 1;
        }
    }
    if (pos != -1) cout << "Primera aparicion en el indice " << pos << endl;
    else cout << "No encontrado" << endl;
    return 0;
}
