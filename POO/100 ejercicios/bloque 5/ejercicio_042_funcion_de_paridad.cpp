#include <iostream>
#include <string>
using namespace std;

string paridad(int n) {
    if (n % 2 == 0) return "Par";
    return "Impar";
}

int main() {
    int n;
    cout << "Numero: ";
    cin >> n;
    cout << paridad(n) << endl;
    return 0;
}
