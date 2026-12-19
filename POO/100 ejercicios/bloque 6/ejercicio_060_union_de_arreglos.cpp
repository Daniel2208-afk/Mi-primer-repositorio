#include <iostream>
using namespace std;

int main() {
    int n, m, a[100], b[100], c[200], t = 0;
    cout << "Tamano del primer arreglo: ";
    cin >> n;
    cout << "Tamano del segundo arreglo: ";
    cin >> m;
    if (n < 1 || m < 1 || n > 100 || m > 100) {
        cout << "Cantidad invalida" << endl;
        return 0;
    }
    cout << "Primer arreglo: ";
    for (int i = 0; i < n; i++) cin >> a[i];
    cout << "Segundo arreglo: ";
    for (int i = 0; i < m; i++) cin >> b[i];

    for (int i = 0; i < n + m; i++) {
        int x = (i < n) ? a[i] : b[i - n];
        bool existe = false;
        for (int j = 0; j < t; j++) {
            if (c[j] == x) {
                existe = true;
                break;
            }
        }
        if (!existe) c[t++] = x;
    }

    cout << "Union: ";
    for (int i = 0; i < t; i++) cout << c[i] << " ";
    cout << endl;
    return 0;
}
