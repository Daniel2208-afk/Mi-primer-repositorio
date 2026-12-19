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
    int m = 0;
    for (int i = 0; i < n; i++) {
        bool repetido = false;
        for (int j = 0; j < m; j++) {
            if (a[j] == a[i]) {
                repetido = true;
                break;
            }
        }
        if (!repetido) a[m++] = a[i];
    }
    cout << "Sin duplicados: ";
    for (int i = 0; i < m; i++) cout << a[i] << " ";
    cout << endl;
    return 0;
}
