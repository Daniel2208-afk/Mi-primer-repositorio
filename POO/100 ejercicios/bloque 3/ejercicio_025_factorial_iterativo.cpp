#include <iostream>
using namespace std;

int main() {
    int n; long long f = 1;
    cout << "N: "; cin >> n;
    for (int i = 1; i <= n; i++) f *= i;
    cout << n << "! = " << f << "\n";
    return 0;
}
