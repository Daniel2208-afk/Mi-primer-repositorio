#include <iostream>
using namespace std;

int sumaDivisores(int n) {
    int s = 0;
    for (int i = 1; i < n; i++) if (n % i == 0) s += i;
    return s;
}

int main() {
    int a, b; cout << "Dos numeros: "; cin >> a >> b;
    cout << (sumaDivisores(a) == b && sumaDivisores(b) == a ? "Son amigos\n" : "No son amigos\n");
    return 0;
}
