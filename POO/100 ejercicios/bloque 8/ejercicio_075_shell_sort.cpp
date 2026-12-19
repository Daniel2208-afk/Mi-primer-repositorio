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
    for (int salto = n / 2; salto > 0; salto /= 2) {
        for (int i = salto; i < n; i++) {
            int temp = a[i];
            int j = i;
            while (j >= salto && a[j - salto] > temp) {
                a[j] = a[j - salto];
                j -= salto;
            }
            a[j] = temp;
        }
    }
    cout << "Ordenado: ";
    for (int i = 0; i < n; i++) cout << a[i] << " ";
    cout << endl;
    return 0;
}
