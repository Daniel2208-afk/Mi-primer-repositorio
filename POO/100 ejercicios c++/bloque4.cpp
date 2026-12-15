// BLOQUE 4 — Números primos y teoría de números (31-40)
#include <iostream>
#include <cmath>
using namespace std;

bool esPrimo(int n) {
    if (n < 2) return false;
    for (int i = 2; i <= sqrt(n); i++) if (n % i == 0) return false;
    return true;
}

int sumaDivisores(int n) {
    int s = 0;
    for (int i = 1; i < n; i++) if (n % i == 0) s += i;
    return s;
}

int mcd(int a, int b) { return b == 0 ? a : mcd(b, a % b); }

void ej31() {
    int n; cout << "31) Numero: "; cin >> n;
    cout << (esPrimo(n) ? "Primo\n" : "No primo\n");
}

void ej32() {
    int a, b; cout << "32) Intervalo: "; cin >> a >> b;
    for (int i = a; i <= b; i++) if (esPrimo(i)) cout << i << " ";
    cout << "\n";
}

void ej33() {
    int n, c = 0; cout << "33) N: "; cin >> n;
    for (int i = 2; i <= n; i++) if (esPrimo(i)) c++;
    cout << "Primos entre 1 y " << n << ": " << c << "\n";
}

void ej34() {
    int n; cout << "34) Buscar hasta: "; cin >> n;
    for (int i = 2; i <= n-2; i++)
        if (esPrimo(i) && esPrimo(i+2)) cout << "(" << i << "," << i+2 << ") ";
    cout << "\n";
}

void ej35() {
    int n; cout << "35) Numero: "; cin >> n;
    cout << "Factores: ";
    for (int i = 2; n > 1; i++) while (n % i == 0) { cout << i << " "; n /= i; }
    cout << "\n";
}

void ej36() {
    int n; cout << "36) Numero: "; cin >> n;
    cout << (sumaDivisores(n) == n ? "Perfecto\n" : "No perfecto\n");
}

void ej37() {
    int a, b; cout << "37) Dos numeros: "; cin >> a >> b;
    cout << (sumaDivisores(a) == b && sumaDivisores(b) == a ? "Son amigos\n" : "No son amigos\n");
}

void ej38() {
    int a, b; cout << "38) Dos numeros: "; cin >> a >> b;
    cout << "MCD: " << mcd(a, b) << "\n";
}

void ej39() {
    int a, b; cout << "39) Dos numeros: "; cin >> a >> b;
    cout << "MCM: " << (long long)a / mcd(a,b) * b << "\n";
}

void ej40() {
    int n, orig, digits = 0, sum = 0, t;
    cout << "40) Numero: "; cin >> n;
    orig = n;
    t = n;
    while (t) { digits++; t /= 10; }
    t = n;
    while (t) { int d = t%10; int p = 1; for(int i=0;i<digits;i++) p*=d; sum+=p; t/=10; }
    cout << (sum == orig ? "Armstrong\n" : "No Armstrong\n");
}

int main() {
    ej31(); ej32(); ej33(); ej34(); ej35();
    ej36(); ej37(); ej38(); ej39(); ej40();
}
