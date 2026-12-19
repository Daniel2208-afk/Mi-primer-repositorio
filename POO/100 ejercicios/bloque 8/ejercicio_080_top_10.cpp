#include <iostream>
using namespace std;

int main() {
    int n, notas[100];
    cout << "Cantidad de estudiantes: ";
    cin >> n;
    if (n < 1 || n > 100) {
        cout << "Cantidad invalida" << endl;
        return 0;
    }
    cout << "Calificaciones: ";
    for (int i = 0; i < n; i++) cin >> notas[i];

    for (int i = 0; i < n - 1; i++) {
        int mayor = i;
        for (int j = i + 1; j < n; j++) {
            if (notas[j] > notas[mayor]) mayor = j;
        }
        int temp = notas[i];
        notas[i] = notas[mayor];
        notas[mayor] = temp;
    }

    cout << "Las mejores calificaciones:" << endl;
    for (int i = 0; i < n && i < 10; i++) cout << i + 1 << ". " << notas[i] << endl;
    return 0;
}
