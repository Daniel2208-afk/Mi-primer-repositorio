#include <iostream>
using namespace std;

int main() {
    int n; cout << "Numero: "; cin >> n;
    cout << "Factores: ";
    for (int i = 2; n > 1; i++) while (n % i == 0) { cout << i << " "; n /= i; }
    cout << "\n";
    return 0;
}
