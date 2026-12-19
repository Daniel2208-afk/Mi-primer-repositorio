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
    if (n >= 100) {
        cout << "El arreglo esta lleno" << endl;
        return 0;
    }
    int v;
    cout << "Nuevo elemento: ";
    cin >> v;

    int pos = n;
    for (int i = 0; i < n; i++) {
        if (a[i] >= v) {
            pos = i;
            break;
        }
    }
    for (int i = n; i > pos; i--) a[i] = a[i - 1];
    a[pos] = v;
    n++;

    cout << "Arreglo con el nuevo elemento: ";
    for (int i = 0; i < n; i++) cout << a[i] << " ";
    cout << endl;
    return 0;
}
