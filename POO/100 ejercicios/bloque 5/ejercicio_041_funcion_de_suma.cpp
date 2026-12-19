#include <iostream>
using namespace std;

int suma(int a, int b) {
    return a + b;
}

int main() {
    int a, b;
    cout << "Dos numeros: ";
    cin >> a >> b;
    cout << "Suma: " << suma(a, b) << endl;
    return 0;
}
