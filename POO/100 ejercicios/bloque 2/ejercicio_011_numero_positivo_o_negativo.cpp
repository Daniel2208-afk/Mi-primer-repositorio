#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Numero: "; cin >> n;
    if (n > 0) cout << "Positivo\n";
    else if (n < 0) cout << "Negativo\n";
    else cout << "Cero\n";
    return 0;
}
