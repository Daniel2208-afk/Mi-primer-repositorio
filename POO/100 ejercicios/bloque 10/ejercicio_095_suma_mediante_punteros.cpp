#include <iostream>
using namespace std;

int main() {
    int n, a[100], suma = 0;
    cout << "Cantidad de elementos: ";
    cin >> n;
    if (n < 1 || n > 100) {
        cout << "Cantidad invalida" << endl;
        return 0;
    }
    cout << "Elementos: ";
    for (int *p = a; p < a + n; p++) cin >> *p;
    for (int *p = a; p < a + n; p++) suma += *p;
    cout << "Suma: " << suma << endl;
    return 0;
}
