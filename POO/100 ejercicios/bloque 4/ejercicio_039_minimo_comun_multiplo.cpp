#include <iostream>
using namespace std;

int mcd(int a, int b) { return b == 0 ? a : mcd(b, a % b); }

int main() {
    int a, b; cout << "Dos numeros: "; cin >> a >> b;
    cout << "MCM: " << (long long)a / mcd(a,b) * b << "\n";
    return 0;
}
