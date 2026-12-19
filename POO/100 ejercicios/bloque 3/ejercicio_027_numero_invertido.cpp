#include <iostream>
using namespace std;

int main() {
    int n, r = 0;
    cout << "Numero: "; cin >> n;
    while (n != 0) { r = r*10 + n%10; n /= 10; }
    cout << "Invertido: " << r << "\n";
    return 0;
}
