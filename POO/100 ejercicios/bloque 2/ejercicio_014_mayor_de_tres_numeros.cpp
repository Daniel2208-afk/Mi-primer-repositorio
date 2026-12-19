#include <iostream>
using namespace std;

int main() {
    int a, b, c;
    cout << "Tres numeros: "; cin >> a >> b >> c;
    int m = a;
    if (b > m) m = b;
    if (c > m) m = c;
    cout << "Mayor: " << m << "\n";
    return 0;
}
