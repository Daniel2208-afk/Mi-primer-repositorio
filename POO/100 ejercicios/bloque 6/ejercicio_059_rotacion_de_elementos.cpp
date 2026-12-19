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
    int k;
    cout << "Posiciones a rotar: ";
    cin >> k;
    k = k % n;
    int b[100];
    for (int i = 0; i < n; i++) b[(i + k) % n] = a[i];
    cout << "Rotado: ";
    for (int i = 0; i < n; i++) cout << b[i] << " ";
    cout << endl;
    return 0;
}
