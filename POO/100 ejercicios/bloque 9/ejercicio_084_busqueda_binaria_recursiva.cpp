#include <iostream>
using namespace std;

int buscar(int a[], int izq, int der, int v) {
    if (izq > der) return -1;
    int medio = (izq + der) / 2;
    if (a[medio] == v) return medio;
    if (a[medio] < v) return buscar(a, medio + 1, der, v);
    return buscar(a, izq, medio - 1, v);
}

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
    int pos = buscar(a, 0, n - 1, v);
    if (pos != -1) cout << "Encontrado en el indice " << pos << endl;
    else cout << "No encontrado" << endl;
    return 0;
}
