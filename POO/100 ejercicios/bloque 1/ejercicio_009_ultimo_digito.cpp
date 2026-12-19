#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int n;
    cout << "Numero: "; cin >> n;
    cout << "Ultimo digito: " << abs(n) % 10 << "\n";
    return 0;
}
