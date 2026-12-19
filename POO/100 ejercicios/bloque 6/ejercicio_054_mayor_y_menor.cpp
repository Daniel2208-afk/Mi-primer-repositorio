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
    int mayor = a[0], menor = a[0];
    for (int i = 1; i < n; i++) {
        if (a[i] > mayor) mayor = a[i];
        if (a[i] < menor) menor = a[i];
    }
    cout << "Mayor: " << mayor << endl;
    cout << "Menor: " << menor << endl;
    return 0;
}
