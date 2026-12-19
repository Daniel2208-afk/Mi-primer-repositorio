#include <iostream>
using namespace std;

void modificar(int *p, int nuevo) {
    *p = nuevo;
}

int main() {
    int x, nuevo;
    cout << "Valor inicial: ";
    cin >> x;
    cout << "Nuevo valor: ";
    cin >> nuevo;
    modificar(&x, nuevo);
    cout << "Valor final: " << x << endl;
    return 0;
}
