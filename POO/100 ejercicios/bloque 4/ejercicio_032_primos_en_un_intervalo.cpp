#include <iostream>
#include <cmath>
using namespace std;

bool esPrimo(int n) {
    if (n < 2) return false;
    for (int i = 2; i <= sqrt(n); i++) if (n % i == 0) return false;
    return true;
}

int main() {
    int a, b; cout << "Intervalo: "; cin >> a >> b;
    for (int i = a; i <= b; i++) if (esPrimo(i)) cout << i << " ";
    cout << "\n";
    return 0;
}
