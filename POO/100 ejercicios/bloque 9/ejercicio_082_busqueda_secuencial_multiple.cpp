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
    bool hallado = false;
    cout << "Indices donde aparece: ";
    for (int i = 0; i < n; i++) {
        if (a[i] == v) {
            cout << i << " ";
            hallado = true;
        }
    }
    if (!hallado) cout << "no aparece";
    cout << endl;
    return 0;
}
