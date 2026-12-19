#include <iostream>
using namespace std;

int sumaDivisores(int n) {
    int s = 0;
    for (int i = 1; i < n; i++) if (n % i == 0) s += i;
    return s;
}

int main() {
    int n; cout << "Numero: "; cin >> n;
    cout << (sumaDivisores(n) == n ? "Perfecto\n" : "No perfecto\n");
    return 0;
}
