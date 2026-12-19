#include <iostream>
using namespace std;

int main() {
    int n, orig, digits = 0, sum = 0, t;
    cout << "Numero: "; cin >> n;
    orig = n;
    t = n;
    while (t) { digits++; t /= 10; }
    t = n;
    while (t) { int d = t%10; int p = 1; for(int i=0;i<digits;i++) p*=d; sum+=p; t/=10; }
    cout << (sum == orig ? "Armstrong\n" : "No Armstrong\n");
    return 0;
}
