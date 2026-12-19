#include <iostream>
using namespace std;

int main() {
    int x;
    cout << "Numero: ";
    cin >> x;
    int *p = &x;
    cout << "Valor: " << *p << endl;
    cout << "Direccion de memoria: " << p << endl;
    return 0;
}
