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
    int suma = 0;
    for (int i = 0; i < n; i++) suma += a[i];
    cout << "Promedio: " << (double)suma / n << endl;
    return 0;
}
