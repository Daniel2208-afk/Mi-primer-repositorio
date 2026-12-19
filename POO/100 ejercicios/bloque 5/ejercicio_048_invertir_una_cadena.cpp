#include <iostream>
#include <string>
using namespace std;

string invertir(string s) {
    if (s.empty()) return s;
    return invertir(s.substr(1)) + s[0];
}

int main() {
    string s;
    cout << "Cadena: ";
    getline(cin, s);
    cout << "Invertida: " << invertir(s) << endl;
    return 0;
}
