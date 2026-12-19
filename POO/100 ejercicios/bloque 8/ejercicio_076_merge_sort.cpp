#include <iostream>
using namespace std;

void mezclar(int a[], int izq, int medio, int der) {
    int L[100], R[100];
    int n1 = medio - izq + 1;
    int n2 = der - medio;
    for (int i = 0; i < n1; i++) L[i] = a[izq + i];
    for (int j = 0; j < n2; j++) R[j] = a[medio + 1 + j];
    int i = 0, j = 0, k = izq;
    while (i < n1 && j < n2) {
        if (L[i] <= R[j]) a[k++] = L[i++];
        else a[k++] = R[j++];
    }
    while (i < n1) a[k++] = L[i++];
    while (j < n2) a[k++] = R[j++];
}

void mergeSort(int a[], int izq, int der) {
    if (izq >= der) return;
    int medio = (izq + der) / 2;
    mergeSort(a, izq, medio);
    mergeSort(a, medio + 1, der);
    mezclar(a, izq, medio, der);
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
    mergeSort(a, 0, n - 1);
    cout << "Ordenado: ";
    for (int i = 0; i < n; i++) cout << a[i] << " ";
    cout << endl;
    return 0;
}
