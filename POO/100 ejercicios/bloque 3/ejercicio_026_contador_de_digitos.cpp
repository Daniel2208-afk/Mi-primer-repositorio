#include <iostream>
using namespace std;

int main() {
    int n, c = 0;
    cout << "Numero: "; cin >> n;
    if (n == 0) { cout << "1 digito\n"; return 0; }
    while (n != 0) { c++; n /= 10; }
    cout << "Digitos: " << c << "\n";
    return 0;
}
