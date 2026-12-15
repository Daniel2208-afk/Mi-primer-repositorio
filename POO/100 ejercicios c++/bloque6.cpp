// BLOQUE 6 — Arrays y arreglos unidimensionales (51-60)
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Tamano del arreglo: "; cin >> n;
    int a[100];

    // 51 — Registro
    cout << "51) Ingresa " << n << " numeros: ";
    for (int i = 0; i < n; i++) cin >> a[i];

    // 52 — Suma
    int suma = 0;
    for (int i = 0; i < n; i++) suma += a[i];
    cout << "52) Suma: " << suma << "\n";

    // 53 — Promedio
    cout << "53) Promedio: " << (double)suma / n << "\n";

    // 54 — Mayor y menor
    int mayor = a[0], menor = a[0];
    for (int i = 1; i < n; i++) {
        if (a[i] > mayor) mayor = a[i];
        if (a[i] < menor) menor = a[i];
    }
    cout << "54) Mayor: " << mayor << "  Menor: " << menor << "\n";

    // 55 — Positivos, negativos, ceros
    int pos = 0, neg = 0, cero = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] > 0) pos++;
        else if (a[i] < 0) neg++;
        else cero++;
    }
    cout << "55) Positivos: " << pos << "  Negativos: " << neg << "  Ceros: " << cero << "\n";

    // 56 — Invertir in-place
    for (int i = 0, j = n-1; i < j; i++, j--) { int t = a[i]; a[i] = a[j]; a[j] = t; }
    cout << "56) Invertido: ";
    for (int i = 0; i < n; i++) cout << a[i] << " ";
    cout << "\n";
    for (int i = 0, j = n-1; i < j; i++, j--) { int t = a[i]; a[i] = a[j]; a[j] = t; }

    // 57 — Eliminar duplicados
    cout << "57) Sin duplicados: ";
    for (int i = 0; i < n; i++) {
        bool dup = false;
        for (int j = 0; j < i; j++) if (a[j] == a[i]) { dup = true; break; }
        if (!dup) cout << a[i] << " ";
    }
    cout << "\n";

    // 58 — Frecuencia
    bool visto[100] = {};
    cout << "58) Frecuencias:\n";
    for (int i = 0; i < n; i++) {
        if (visto[i]) continue;
        int f = 1;
        for (int j = i+1; j < n; j++) if (a[j] == a[i]) { f++; visto[j] = true; }
        cout << "  " << a[i] << " -> " << f << "x\n";
    }

    // 59 — Rotacion K posiciones a la derecha
    int k; cout << "59) K posiciones a rotar: "; cin >> k;
    k %= n;
    int b[100];
    for (int i = 0; i < n; i++) b[(i+k)%n] = a[i];
    cout << "Rotado: ";
    for (int i = 0; i < n; i++) cout << b[i] << " ";
    cout << "\n";

    // 60 — Union de dos arreglos sin repetir
    int m; cout << "60) Tamano segundo arreglo: "; cin >> m;
    int c[100];
    cout << "Ingresa " << m << " numeros: ";
    for (int i = 0; i < m; i++) cin >> c[i];
    cout << "Union: ";
    for (int i = 0; i < n; i++) cout << a[i] << " ";
    for (int i = 0; i < m; i++) {
        bool found = false;
        for (int j = 0; j < n; j++) if (c[i] == a[j]) { found = true; break; }
        if (!found) cout << c[i] << " ";
    }
    cout << "\n";
}
