#include <iostream>
using namespace std;

int main() {
    int a, b, t;
    cout << "Dos numeros: "; cin >> a >> b;
    t = a; a = b; b = t;
    cout << "a=" << a << "  b=" << b << "\n";
    return 0;
}
