// BLOQUE 5 — Funciones y recursividad (41-50)
#include <iostream>
#include <string>
using namespace std;

int suma(int a, int b) { return a + b; }

string paridad(int n) { return n % 2 == 0 ? "Par" : "Impar"; }

bool esPrimo(int n) {
    if (n < 2) return false;
    for (int i = 2; i*i <= n; i++) if (n % i == 0) return false;
    return true;
}

long long factorial(int n) { return n <= 1 ? 1 : n * factorial(n-1); }

long long fibonacci(int n) { return n <= 1 ? n : fibonacci(n-1) + fibonacci(n-2); }

int sumaRec(int n) { return n <= 0 ? 0 : n + sumaRec(n-1); }

long long potencia(int base, int exp) { return exp == 0 ? 1 : base * potencia(base, exp-1); }

string invertir(string s) { return s.empty() ? s : invertir(s.substr(1)) + s[0]; }

int mcd(int a, int b) { return b == 0 ? a : mcd(b, a % b); }

void hanoi(int n, char origen, char destino, char auxiliar) {
    if (n == 1) { cout << origen << " -> " << destino << "\n"; return; }
    hanoi(n-1, origen, auxiliar, destino);
    cout << origen << " -> " << destino << "\n";
    hanoi(n-1, auxiliar, destino, origen);
}

int main() {
    int a, b;

    cout << "41) Dos numeros: "; cin >> a >> b;
    cout << "Suma: " << suma(a, b) << "\n";

    cout << "42) Numero: "; cin >> a;
    cout << paridad(a) << "\n";

    cout << "43) Numero: "; cin >> a;
    cout << (esPrimo(a) ? "Primo\n" : "No primo\n");

    cout << "44) N factorial: "; cin >> a;
    cout << a << "! = " << factorial(a) << "\n";

    cout << "45) Termino Fibonacci N: "; cin >> a;
    cout << "F(" << a << ") = " << fibonacci(a) << "\n";

    cout << "46) Suma recursiva hasta N: "; cin >> a;
    cout << "Suma: " << sumaRec(a) << "\n";

    cout << "47) Base y exponente: "; cin >> a >> b;
    cout << a << "^" << b << " = " << potencia(a, b) << "\n";

    string s;
    cout << "48) Cadena: "; cin >> s;
    cout << "Invertida: " << invertir(s) << "\n";

    cout << "49) MCD de dos numeros: "; cin >> a >> b;
    cout << "MCD: " << mcd(a, b) << "\n";

    cout << "50) Torres de Hanoi con N discos: "; cin >> a;
    hanoi(a, 'A', 'C', 'B');
}
