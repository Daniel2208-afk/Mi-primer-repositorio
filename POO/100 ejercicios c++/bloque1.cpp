// BLOQUE 1 — Operaciones aritméticas y operadores (1-10)
#include <iostream>
#include <cmath>
using namespace std;

void ej01() {
    int a, b;
    cout << "01) Dos numeros: "; cin >> a >> b;
    cout << "Suma: " << a + b << "\n";
}

void ej02() {
    double a, b;
    cout << "02) Dos numeros: "; cin >> a >> b;
    cout << "Suma: " << a+b << "  Resta: " << a-b
         << "  Mult: " << a*b << "  Div: " << a/b << "\n";
}

void ej03() {
    int a, b;
    cout << "03) Dos enteros: "; cin >> a >> b;
    cout << "Cociente: " << a/b << "  Residuo: " << a%b << "\n";
}

void ej04() {
    double n1, n2, n3, n4;
    cout << "04) Cuatro notas: "; cin >> n1 >> n2 >> n3 >> n4;
    cout << "Promedio: " << (n1+n2+n3+n4)/4 << "\n";
}

void ej05() {
    double c;
    cout << "05) Celsius: "; cin >> c;
    cout << "Fahrenheit: " << c*9/5+32 << "  Kelvin: " << c+273.15 << "\n";
}

void ej06() {
    double b, h;
    cout << "06) Base y altura: "; cin >> b >> h;
    cout << "Area: " << b*h/2 << "\n";
}

void ej07() {
    int a, b, t;
    cout << "07) Dos numeros: "; cin >> a >> b;
    t = a; a = b; b = t;
    cout << "a=" << a << "  b=" << b << "\n";
}

void ej08() {
    int a, b;
    cout << "08) Dos numeros: "; cin >> a >> b;
    a = a + b; b = a - b; a = a - b;
    cout << "a=" << a << "  b=" << b << "\n";
}

void ej09() {
    int n;
    cout << "09) Numero: "; cin >> n;
    cout << "Ultimo digito: " << abs(n) % 10 << "\n";
}

void ej10() {
    int n, s = 0;
    cout << "10) Numero: "; cin >> n;
    n = abs(n);
    while (n > 0) { s += n % 10; n /= 10; }
    cout << "Suma de digitos: " << s << "\n";
}

int main() {
    ej01(); ej02(); ej03(); ej04(); ej05();
    ej06(); ej07(); ej08(); ej09(); ej10();
}
