#include <iostream>
using namespace std;

void intercambiar(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int a, b;
    cout << "Dos numeros: ";
    cin >> a >> b;
    intercambiar(&a, &b);
    cout << "a = " << a << "  b = " << b << endl;
    return 0;
}
