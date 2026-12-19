#include <iostream>
using namespace std;

int main() {
    double monto, desc;
    cout << "Monto: "; cin >> monto;
    if (monto >= 1000) desc = 0.15;
    else if (monto >= 500) desc = 0.10;
    else desc = 0.05;
    cout << "Descuento: " << monto*desc << "  Total: " << monto*(1-desc) << "\n";
    return 0;
}
