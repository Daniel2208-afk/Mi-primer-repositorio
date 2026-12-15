// BLOQUE 2 — Estructuras condicionales (11-20)
#include <iostream>
using namespace std;

void ej11() {
    int n;
    cout << "11) Numero: "; cin >> n;
    if (n > 0) cout << "Positivo\n";
    else if (n < 0) cout << "Negativo\n";
    else cout << "Cero\n";
}

void ej12() {
    int n;
    cout << "12) Numero: "; cin >> n;
    cout << (n % 2 == 0 ? "Par\n" : "Impar\n");
}

void ej13() {
    int a, b;
    cout << "13) Dos numeros: "; cin >> a >> b;
    cout << "Mayor: " << (a > b ? a : b) << "\n";
}

void ej14() {
    int a, b, c;
    cout << "14) Tres numeros: "; cin >> a >> b >> c;
    int m = a;
    if (b > m) m = b;
    if (c > m) m = c;
    cout << "Mayor: " << m << "\n";
}

void ej15() {
    int y;
    cout << "15) Anio: "; cin >> y;
    if ((y % 4 == 0 && y % 100 != 0) || y % 400 == 0)
        cout << "Bisiesto\n";
    else cout << "No bisiesto\n";
}

void ej16() {
    int n;
    cout << "16) Nota: "; cin >> n;
    if (n < 11) cout << "Desaprobado\n";
    else if (n < 14) cout << "Regular\n";
    else if (n < 18) cout << "Bueno\n";
    else cout << "Excelente\n";
}

void ej17() {
    double a, b; char op;
    cout << "17) Num op Num (ej: 5 + 3): "; cin >> a >> op >> b;
    switch (op) {
        case '+': cout << a+b << "\n"; break;
        case '-': cout << a-b << "\n"; break;
        case '*': cout << a*b << "\n"; break;
        case '/': cout << (b!=0 ? a/b : 0) << "\n"; break;
        default: cout << "Operador invalido\n";
    }
}

void ej18() {
    double monto, desc;
    cout << "18) Monto: "; cin >> monto;
    if (monto >= 1000) desc = 0.15;
    else if (monto >= 500) desc = 0.10;
    else desc = 0.05;
    cout << "Descuento: " << monto*desc << "  Total: " << monto*(1-desc) << "\n";
}

void ej19() {
    int a, b, c;
    cout << "19) Tres lados: "; cin >> a >> b >> c;
    if (a<=0 || b<=0 || c<=0 || a+b<=c || a+c<=b || b+c<=a) {
        cout << "Lados invalidos\n"; return;
    }
    if (a==b && b==c) cout << "Equilatero\n";
    else if (a==b || b==c || a==c) cout << "Isosceles\n";
    else cout << "Escaleno\n";
}

void ej20() {
    double saldo, monto;
    cout << "20) Saldo: "; cin >> saldo;
    cout << "    Monto a retirar: "; cin >> monto;
    if (monto <= 0) cout << "Monto invalido\n";
    else if (monto > saldo) cout << "Saldo insuficiente\n";
    else cout << "Retiro exitoso. Saldo restante: " << saldo - monto << "\n";
}

int main() {
    ej11(); ej12(); ej13(); ej14(); ej15();
    ej16(); ej17(); ej18(); ej19(); ej20();
}
