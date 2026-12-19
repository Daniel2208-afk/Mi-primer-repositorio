#include <iostream>
using namespace std;

int main() {
    int a, b;
    cout << "Dos valores: "; cin >> a >> b;
    for (int i = a; i <= b; i++) if (i % 2 == 0) cout << i << " ";
    cout << "\n";
    return 0;
}
