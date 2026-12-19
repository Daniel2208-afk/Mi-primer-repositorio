#include <iostream>
using namespace std;

int mcd(int a, int b) { return b == 0 ? a : mcd(b, a % b); }

int main() {
    int a, b; cout << "Dos numeros: "; cin >> a >> b;
    cout << "MCD: " << mcd(a, b) << "\n";
    return 0;
}
