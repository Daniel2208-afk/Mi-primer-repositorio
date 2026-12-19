#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Tamano del arreglo: ";
    cin >> n;
    if (n < 1) {
        cout << "Tamano invalido" << endl;
        return 0;
    }
    int *a = new int[n];
    cout << "Elementos: ";
    for (int i = 0; i < n; i++) cin >> a[i];
    cout << "Arreglo: ";
    for (int i = 0; i < n; i++) cout << a[i] << " ";
    cout << endl;
    delete[] a;
    return 0;
}
