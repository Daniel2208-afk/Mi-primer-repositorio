#include <iostream>
using namespace std;

void quickSort(int a[], int izq, int der) {
    if (izq >= der) return;
    int pivote = a[der];
    int i = izq - 1;
    for (int j = izq; j < der; j++) {
        if (a[j] <= pivote) {
            i++;
            int temp = a[i];
            a[i] = a[j];
            a[j] = temp;
        }
    }
    int temp = a[i + 1];
    a[i + 1] = a[der];
    a[der] = temp;
    quickSort(a, izq, i);
    quickSort(a, i + 2, der);
}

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
    quickSort(a, 0, n - 1);
    cout << "Ordenado: ";
    for (int i = 0; i < n; i++) cout << a[i] << " ";
    cout << endl;
    return 0;
}
