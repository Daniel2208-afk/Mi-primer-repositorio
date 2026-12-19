#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Nota: "; cin >> n;
    if (n < 11) cout << "Desaprobado\n";
    else if (n < 14) cout << "Regular\n";
    else if (n < 18) cout << "Bueno\n";
    else cout << "Excelente\n";
    return 0;
}
