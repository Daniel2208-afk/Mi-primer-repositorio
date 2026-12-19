#include <iostream>
using namespace std;

int main() {
    int a, b, c;
    cout << "Tres lados: "; cin >> a >> b >> c;
    if (a<=0 || b<=0 || c<=0 || a+b<=c || a+c<=b || b+c<=a) {
        cout << "Lados invalidos\n"; return 0;
    }
    if (a==b && b==c) cout << "Equilatero\n";
    else if (a==b || b==c || a==c) cout << "Isosceles\n";
    else cout << "Escaleno\n";
    return 0;
}
