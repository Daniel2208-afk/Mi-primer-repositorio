#include <iostream>
using namespace std;

int main() {
    int n, orig, r = 0;
    cout << "Numero: "; cin >> n;
    orig = n;
    while (n != 0) { r = r*10 + n%10; n /= 10; }
    cout << (orig == r ? "Capicua\n" : "No capicua\n");
    return 0;
}
