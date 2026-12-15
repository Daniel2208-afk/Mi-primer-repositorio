// BLOQUE 7 — Matrices y arreglos bidimensionales (61-70)
#include <iostream>
using namespace std;

void leer(int m[][10], int f, int c) {
    for (int i = 0; i < f; i++)
        for (int j = 0; j < c; j++) cin >> m[i][j];
}

void mostrar(int m[][10], int f, int c) {
    for (int i = 0; i < f; i++) {
        for (int j = 0; j < c; j++) cout << m[i][j] << " ";
        cout << "\n";
    }
}

int main() {
    int A[10][10], B[10][10], C[10][10];
    int f, c;

    // 61
    cout << "61) Filas y columnas: "; cin >> f >> c;
    cout << "Ingresa matriz A:\n"; leer(A, f, c);
    cout << "Matriz A:\n"; mostrar(A, f, c);

    // 62
    cout << "62) Ingresa matriz B (" << f << "x" << c << "):\n"; leer(B, f, c);
    cout << "Suma A+B:\n";
    for (int i = 0; i < f; i++) { for (int j = 0; j < c; j++) cout << A[i][j]+B[i][j] << " "; cout << "\n"; }

    // 63
    cout << "63) Resta A-B:\n";
    for (int i = 0; i < f; i++) { for (int j = 0; j < c; j++) cout << A[i][j]-B[i][j] << " "; cout << "\n"; }

    // 64
    int k; cout << "64) Escalar: "; cin >> k;
    cout << "A * " << k << ":\n";
    for (int i = 0; i < f; i++) { for (int j = 0; j < c; j++) cout << A[i][j]*k << " "; cout << "\n"; }

    // 65
    cout << "65) Transpuesta de A:\n";
    for (int j = 0; j < c; j++) { for (int i = 0; i < f; i++) cout << A[i][j] << " "; cout << "\n"; }

    // 66
    if (f == c) {
        int s = 0;
        for (int i = 0; i < f; i++) s += A[i][i];
        cout << "66) Diagonal principal: " << s << "\n";

        // 67
        s = 0;
        for (int i = 0; i < f; i++) s += A[i][f-1-i];
        cout << "67) Diagonal secundaria: " << s << "\n";

        // 68
        bool ident = true;
        for (int i = 0; i < f && ident; i++)
            for (int j = 0; j < c && ident; j++)
                if ((i==j && A[i][j]!=1) || (i!=j && A[i][j]!=0)) ident = false;
        cout << "68) Matriz identidad: " << (ident ? "Si\n" : "No\n");

        // 69
        bool sim = true;
        for (int i = 0; i < f && sim; i++)
            for (int j = 0; j < c && sim; j++)
                if (A[i][j] != A[j][i]) sim = false;
        cout << "69) Simetrica: " << (sim ? "Si\n" : "No\n");
    } else {
        cout << "66-69) Solo para matrices cuadradas\n";
    }

    // 70
    int f2, c2;
    cout << "70) Segunda matriz para multiplicar (filas cols): "; cin >> f2 >> c2;
    if (f2 != c) { cout << "Dimensiones incompatibles\n"; return 0; }
    cout << "Ingresa segunda matriz:\n"; leer(B, f2, c2);
    cout << "Resultado A x B:\n";
    for (int i = 0; i < f; i++) {
        for (int j = 0; j < c2; j++) {
            C[i][j] = 0;
            for (int k2 = 0; k2 < c; k2++) C[i][j] += A[i][k2] * B[k2][j];
            cout << C[i][j] << " ";
        }
        cout << "\n";
    }
}
