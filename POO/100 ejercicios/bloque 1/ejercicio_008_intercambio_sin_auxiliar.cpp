#include <iostream>
using namespace std;

int main() {
    int a, b;
    cout << "Dos numeros: "; cin >> a >> b;
    a = a + b; b = a - b; a = a - b;
    cout << "a=" << a << "  b=" << b << "\n";
    return 0;
}
