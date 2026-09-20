#include <iostream>
using namespace std;

int main()
{
    int numero;
    int base;
    int n;
    int residuo;

    cout << "Ingrese un numero entero: ";
    cin >> numero;

    cout << "Ingrese la base a la que desea convertir:" << endl;
    cout << "2. Binario" << endl;
    cout << "4. Base 4" << endl;
    cout << "8. Octal" << endl;
    cout << "16. Hexadecimal" << endl;
    cout << "Base: ";
    cin >> base;

    n = numero;

    cout << "Resultado: ";

    // Guardamos los residuos
    int residuos[100];
    int i = 0;

    while (n > 0)
    {
        residuo = n % base;
        residuos[i] = residuo;
        i++;

        n = n / base;
    }

    // Mostramos los residuos al reves
    i--;

    while (i >= 0)
    {
        if (residuos[i] < 10)
        {
            cout << residuos[i];
        }
        else
        {
            if (residuos[i] == 10)
                cout << "A";
            else if (residuos[i] == 11)
                cout << "B";
            else if (residuos[i] == 12)
                cout << "C";
            else if (residuos[i] == 13)
                cout << "D";
            else if (residuos[i] == 14)
                cout << "E";
            else if (residuos[i] == 15)
                cout << "F";
        }

        i--;
    }

    cout << endl;

    return 0;
}