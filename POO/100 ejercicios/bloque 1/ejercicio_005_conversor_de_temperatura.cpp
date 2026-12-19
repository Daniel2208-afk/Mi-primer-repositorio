#include <iostream>
using namespace std;

int main() {
    double c;
    cout << "Celsius: "; cin >> c;
    cout << "Fahrenheit: " << c*9/5+32 << "  Kelvin: " << c+273.15 << "\n";
    return 0;
}
