#include <iostream>
using namespace std;

int main() {
    double a, b; char op;
    cout << "Num op Num (ej: 5 + 3): "; cin >> a >> op >> b;
    switch (op) {
        case '+': cout << a+b << "\n"; break;
        case '-': cout << a-b << "\n"; break;
        case '*': cout << a*b << "\n"; break;
        case '/': cout << (b!=0 ? a/b : 0) << "\n"; break;
        default: cout << "Operador invalido\n";
    }
    return 0;
}
