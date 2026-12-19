#include <iostream>
using namespace std;

int sumaRec(int n) {
    if (n <= 0) return 0;
    return n + sumaRec(n - 1);
}

int main() {
    int n;
    cout << "N: ";
    cin >> n;
    cout << "Suma: " << sumaRec(n) << endl;
    return 0;
}
