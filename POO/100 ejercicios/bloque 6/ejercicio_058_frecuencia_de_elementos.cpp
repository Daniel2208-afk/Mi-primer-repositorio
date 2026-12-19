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
    bool contado[100] = {};
    for (int i = 0; i < n; i++) {
        if (contado[i]) continue;
        int veces = 1;
        for (int j = i + 1; j < n; j++) {
            if (a[j] == a[i]) {
                veces++;
                contado[j] = true;
            }
        }
        cout << a[i] << " aparece " << veces << " vez/veces" << endl;
    }
    return 0;
}
