#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));
    int secreto = rand() % 100 + 1, intento;
    cout << "Adivina el numero (1-100):\n";
    do {
        cout << "Intento: "; cin >> intento;
        if (intento < secreto) cout << "Mayor\n";
        else if (intento > secreto) cout << "Menor\n";
        else cout << "Correcto!\n";
    } while (intento != secreto);
    return 0;
}
