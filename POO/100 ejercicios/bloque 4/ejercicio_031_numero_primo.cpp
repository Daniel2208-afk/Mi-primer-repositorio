#include <iostream>
#include <cmath>
using namespace std;

bool esPrimo(int n) {
    if (n < 2) return false;
    for (int i = 2; i <= sqrt(n); i++) if (n % i == 0) return false;
    return true;
}

int main() {
    int n; cout << "Numero: "; cin >> n;
    cout << (esPrimo(n) ? "Primo\n" : "No primo\n");
    return 0;
}
