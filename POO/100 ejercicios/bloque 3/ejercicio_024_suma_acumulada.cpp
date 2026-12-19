#include <iostream>
using namespace std;

int main() {
    int n, s = 0;
    cout << "N: "; cin >> n;
    for (int i = 1; i <= n; i++) s += i;
    cout << "Suma: " << s << "\n";
    return 0;
}
