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
    cout << "Elementos: ";
    for (int i = 0; i < n; i++) cin >> a[i];
    int v;
    cout << "Valor a buscar: ";
    cin >> v;
    int pos = -1;
    for (int i = 0; i < n; i++) {
        if (a[i] == v) {
            pos = i;
            break;
        }
    }
    if (pos != -1) cout << "Encontrado en el indice " << pos << endl;
    else cout << "No encontrado" << endl;
    return 0;
}
