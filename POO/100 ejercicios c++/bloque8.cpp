// BLOQUE 8 — Métodos de ordenamiento (71-80)
#include <iostream>
#include <string>
using namespace std;

void leer(int a[], int n) { for (int i = 0; i < n; i++) cin >> a[i]; }
void mostrar(int a[], int n) { for (int i = 0; i < n; i++) cout << a[i] << " "; cout << "\n"; }
void copiar(int src[], int dst[], int n) { for (int i = 0; i < n; i++) dst[i] = src[i]; }

void bubbleAsc(int a[], int n, int &comp) {
    for (int i = 0; i < n-1; i++)
        for (int j = 0; j < n-1-i; j++) { comp++; if (a[j] > a[j+1]) { int t=a[j]; a[j]=a[j+1]; a[j+1]=t; } }
}

void bubbleDesc(int a[], int n) {
    for (int i = 0; i < n-1; i++)
        for (int j = 0; j < n-1-i; j++) if (a[j] < a[j+1]) { int t=a[j]; a[j]=a[j+1]; a[j+1]=t; }
}

void selection(int a[], int n, int &comp) {
    for (int i = 0; i < n-1; i++) {
        int m = i;
        for (int j = i+1; j < n; j++) { comp++; if (a[j] < a[m]) m = j; }
        int t=a[i]; a[i]=a[m]; a[m]=t;
    }
}

void insertion(int a[], int n, int &comp) {
    for (int i = 1; i < n; i++) {
        int key = a[i], j = i-1;
        while (j >= 0 && (++comp, a[j] > key)) { a[j+1] = a[j]; j--; }
        a[j+1] = key;
    }
}

void shellSort(int a[], int n) {
    for (int gap = n/2; gap > 0; gap /= 2)
        for (int i = gap; i < n; i++) {
            int t = a[i], j;
            for (j = i; j >= gap && a[j-gap] > t; j -= gap) a[j] = a[j-gap];
            a[j] = t;
        }
}

void merge(int a[], int l, int m, int r) {
    int n1=m-l+1, n2=r-m, L[50], R[50];
    for (int i=0;i<n1;i++) L[i]=a[l+i];
    for (int i=0;i<n2;i++) R[i]=a[m+1+i];
    int i=0,j=0,k=l;
    while (i<n1 && j<n2) a[k++]=(L[i]<=R[j])?L[i++]:R[j++];
    while (i<n1) a[k++]=L[i++];
    while (j<n2) a[k++]=R[j++];
}

void mergeSort(int a[], int l, int r) {
    if (l < r) { int m=(l+r)/2; mergeSort(a,l,m); mergeSort(a,m+1,r); merge(a,l,m,r); }
}

void quickSort(int a[], int l, int r) {
    if (l >= r) return;
    int p = a[r], i = l-1;
    for (int j=l; j<r; j++) if (a[j]<=p) { i++; int t=a[i]; a[i]=a[j]; a[j]=t; }
    int t=a[i+1]; a[i+1]=a[r]; a[r]=t;
    int pi = i+1;
    quickSort(a,l,pi-1); quickSort(a,pi+1,r);
}

struct Estudiante { string apellido, nombre; int nota, codigo; };

int main() {
    int n; cout << "Tamano: "; cin >> n;
    int orig[100], a[100];
    cout << "Arreglo: "; leer(orig, n);

    // 71
    copiar(orig, a, n); int c71=0; bubbleAsc(a, n, c71);
    cout << "71) Bubble Asc: "; mostrar(a, n);

    // 72
    copiar(orig, a, n); bubbleDesc(a, n);
    cout << "72) Bubble Desc: "; mostrar(a, n);

    // 73
    copiar(orig, a, n); int c73=0; selection(a, n, c73);
    cout << "73) Selection: "; mostrar(a, n);

    // 74
    copiar(orig, a, n); int c74=0; insertion(a, n, c74);
    cout << "74) Insertion: "; mostrar(a, n);

    // 75
    copiar(orig, a, n); shellSort(a, n);
    cout << "75) Shell Sort: "; mostrar(a, n);

    // 76
    copiar(orig, a, n); mergeSort(a, 0, n-1);
    cout << "76) Merge Sort: "; mostrar(a, n);

    // 77
    copiar(orig, a, n); quickSort(a, 0, n-1);
    cout << "77) Quick Sort: "; mostrar(a, n);

    // 78
    cout << "78) Comparaciones -> Bubble: " << c71 << "  Selection: " << c73 << "  Insertion: " << c74 << "\n";

    // 79
    int ne; cout << "79) N estudiantes: "; cin >> ne;
    Estudiante est[50];
    for (int i = 0; i < ne; i++) {
        cout << "  Apellido nombre codigo nota: ";
        cin >> est[i].apellido >> est[i].nombre >> est[i].codigo >> est[i].nota;
    }
    for (int i = 0; i < ne-1; i++)
        for (int j = 0; j < ne-1-i; j++)
            if (est[j].apellido > est[j+1].apellido) { Estudiante t=est[j]; est[j]=est[j+1]; est[j+1]=t; }
    cout << "Por apellido:\n";
    for (int i = 0; i < ne; i++) cout << "  " << est[i].apellido << " " << est[i].nombre << " " << est[i].codigo << " " << est[i].nota << "\n";

    // 80
    int nm; cout << "80) N calificaciones: "; cin >> nm;
    int cal[100]; cout << "Calificaciones: "; leer(cal, nm);
    int cc=0; bubbleDesc(cal, nm);
    cout << "Top 10: ";
    for (int i = 0; i < 10 && i < nm; i++) cout << cal[i] << " ";
    cout << "\n";
}
