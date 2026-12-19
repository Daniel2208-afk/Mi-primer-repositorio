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
    int b1[100], b2[100], b3[100];
    for (int i = 0; i < n; i++) b1[i] = b2[i] = b3[i] = a[i];
    long c1 = 0, c2 = 0, c3 = 0;

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            c1++;
            if (b1[j] > b1[j + 1]) {
                int temp = b1[j];
                b1[j] = b1[j + 1];
                b1[j + 1] = temp;
            }
        }
    }

    for (int i = 0; i < n - 1; i++) {
        int menor = i;
        for (int j = i + 1; j < n; j++) {
            c2++;
            if (b2[j] < b2[menor]) menor = j;
        }
        int temp = b2[i];
        b2[i] = b2[menor];
        b2[menor] = temp;
    }

    for (int i = 1; i < n; i++) {
        int clave = b3[i];
        int j = i - 1;
        while (j >= 0) {
            c3++;
            if (b3[j] > clave) {
                b3[j + 1] = b3[j];
                j--;
            } else break;
        }
        b3[j + 1] = clave;
    }

    cout << "Arreglo ordenado: ";
    for (int i = 0; i < n; i++) cout << b1[i] << " ";
    cout << endl;
    cout << "Comparaciones Bubble Sort: " << c1 << endl;
    cout << "Comparaciones Selection Sort: " << c2 << endl;
    cout << "Comparaciones Insertion Sort: " << c3 << endl;
    return 0;
}
