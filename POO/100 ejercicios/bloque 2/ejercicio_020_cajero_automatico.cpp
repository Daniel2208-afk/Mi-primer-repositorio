#include <iostream>
using namespace std;

int main() {
    double saldo, monto;
    cout << "Saldo: "; cin >> saldo;
    cout << "    Monto a retirar: "; cin >> monto;
    if (monto <= 0) cout << "Monto invalido\n";
    else if (monto > saldo) cout << "Saldo insuficiente\n";
    else cout << "Retiro exitoso. Saldo restante: " << saldo - monto << "\n";
    return 0;
}
