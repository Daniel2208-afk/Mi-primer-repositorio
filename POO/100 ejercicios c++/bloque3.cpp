// BLOQUE 3 — Estructuras repetitivas (21-30)
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

void ej21() {
    cout << "21) Numeros del 1 al 100:\n";
    for (int i = 1; i <= 100; i++) cout << i << " ";
    cout << "\n";
}

void ej22() {
    int a, b;
    cout << "22) Dos valores: "; cin >> a >> b;
    for (int i = a; i <= b; i++) if (i % 2 == 0) cout << i << " ";
    cout << "\n";
}

void ej23() {
    int n;
    cout << "23) Numero: "; cin >> n;
    for (int i = 1; i <= 10; i++) cout << n << "x" << i << "=" << n*i << "\n";
}

void ej24() {
    int n, s = 0;
    cout << "24) N: "; cin >> n;
    for (int i = 1; i <= n; i++) s += i;
    cout << "Suma: " << s << "\n";
}

void ej25() {
    int n; long long f = 1;
    cout << "25) N: "; cin >> n;
    for (int i = 1; i <= n; i++) f *= i;
    cout << n << "! = " << f << "\n";
}

void ej26() {
    int n, c = 0;
    cout << "26) Numero: "; cin >> n;
    if (n == 0) { cout << "1 digito\n"; return; }
    while (n != 0) { c++; n /= 10; }
    cout << "Digitos: " << c << "\n";
}

void ej27() {
    int n, r = 0;
    cout << "27) Numero: "; cin >> n;
    while (n != 0) { r = r*10 + n%10; n /= 10; }
    cout << "Invertido: " << r << "\n";
}

void ej28() {
    int n, orig, r = 0;
    cout << "28) Numero: "; cin >> n;
    orig = n;
    while (n != 0) { r = r*10 + n%10; n /= 10; }
    cout << (orig == r ? "Capicua\n" : "No capicua\n");
}

void ej29() {
    int n;
    cout << "29) Terminos: "; cin >> n;
    int a = 0, b = 1;
    for (int i = 0; i < n; i++) {
        cout << a << " ";
        int t = a + b; a = b; b = t;
    }
    cout << "\n";
}

void ej30() {
    srand(time(0));
    int secreto = rand() % 100 + 1, intento;
    cout << "30) Adivina el numero (1-100):\n";
    do {
        cout << "Intento: "; cin >> intento;
        if (intento < secreto) cout << "Mayor\n";
        else if (intento > secreto) cout << "Menor\n";
        else cout << "Correcto!\n";
    } while (intento != secreto);
}

int main() {
    ej21(); ej22(); ej23(); ej24(); ej25();
    ej26(); ej27(); ej28(); ej29(); ej30();
}
