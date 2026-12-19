#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Terminos: "; cin >> n;
    int a = 0, b = 1;
    for (int i = 0; i < n; i++) {
        cout << a << " ";
        int t = a + b; a = b; b = t;
    }
    cout << "\n";
    return 0;
}
