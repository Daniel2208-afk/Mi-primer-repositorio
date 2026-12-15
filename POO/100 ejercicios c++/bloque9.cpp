// BLOQUE 9 — Métodos de búsqueda (81-90)
#include <iostream>
#include <string>
#include <functional>
using namespace std;

struct Estudiante { int codigo; string nombre; double nota; };

int main() {
    int n; cout << "Tamano: "; cin >> n;
    int a[100];
    cout << "Arreglo: ";
    for (int i = 0; i < n; i++) cin >> a[i];

    int val;

    // 81 — Búsqueda secuencial
    cout << "81) Buscar: "; cin >> val;
    bool found = false;
    for (int i = 0; i < n; i++) if (a[i] == val) { cout << "Encontrado en pos " << i << "\n"; found=true; break; }
    if (!found) cout << "No encontrado\n";

    // 82 — Búsqueda secuencial múltiple
    cout << "82) Buscar todas: "; cin >> val;
    cout << "Posiciones: ";
    for (int i = 0; i < n; i++) if (a[i] == val) cout << i << " ";
    cout << "\n";

    // Ordenar para búsqueda binaria
    for (int i = 0; i < n-1; i++)
        for (int j = 0; j < n-1-i; j++)
            if (a[j] > a[j+1]) { int t=a[j]; a[j]=a[j+1]; a[j+1]=t; }
    cout << "Arreglo ordenado: ";
    for (int i = 0; i < n; i++) cout << a[i] << " "; cout << "\n";

    // 83 — Búsqueda binaria iterativa
    cout << "83) Buscar binario: "; cin >> val;
    int l=0, r=n-1, mid, res=-1;
    while (l <= r) { mid=(l+r)/2; if (a[mid]==val){res=mid;break;} else if(a[mid]<val) l=mid+1; else r=mid-1; }
    cout << (res!=-1 ? "Pos: "+to_string(res)+"\n" : "No encontrado\n");

    // 84 — Búsqueda binaria recursiva
    function<int(int,int,int)> binRec = [&](int l, int r, int v) -> int {
        if (l > r) return -1;
        int m = (l+r)/2;
        if (a[m]==v) return m;
        return a[m]<v ? binRec(m+1,r,v) : binRec(l,m-1,v);
    };
    cout << "84) Buscar recursivo: "; cin >> val;
    res = binRec(0, n-1, val);
    cout << (res!=-1 ? "Pos: "+to_string(res)+"\n" : "No encontrado\n");

    // 85 — Primera aparición
    cout << "85) Primera aparicion de: "; cin >> val;
    l=0; r=n-1; res=-1;
    while (l<=r) { mid=(l+r)/2; if(a[mid]==val){res=mid;r=mid-1;} else if(a[mid]<val) l=mid+1; else r=mid-1; }
    cout << (res!=-1 ? "Primera en pos: "+to_string(res)+"\n" : "No encontrado\n");

    // 86 — Última aparición
    cout << "86) Ultima aparicion de: "; cin >> val;
    l=0; r=n-1; res=-1;
    while (l<=r) { mid=(l+r)/2; if(a[mid]==val){res=mid;l=mid+1;} else if(a[mid]<val) l=mid+1; else r=mid-1; }
    cout << (res!=-1 ? "Ultima en pos: "+to_string(res)+"\n" : "No encontrado\n");

    // 87 — Insertar ordenadamente
    cout << "87) Insertar: "; cin >> val;
    int pos = n;
    for (int i = 0; i < n; i++) if (a[i] >= val) { pos=i; break; }
    for (int i = n; i > pos; i--) a[i]=a[i-1];
    a[pos]=val; n++;
    cout << "Arreglo con " << val << " insertado: ";
    for (int i = 0; i < n; i++) cout << a[i] << " "; cout << "\n";

    // 88 — Buscar en matriz
    int f, c; cout << "88) Matriz (filas cols): "; cin >> f >> c;
    int m[10][10];
    cout << "Matriz:\n";
    for (int i=0;i<f;i++) for (int j=0;j<c;j++) cin >> m[i][j];
    cout << "Buscar: "; cin >> val;
    bool enc = false;
    for (int i=0;i<f;i++) for (int j=0;j<c;j++) if(m[i][j]==val){cout<<"Pos ["<<i<<"]["<<j<<"]\n";enc=true;}
    if (!enc) cout << "No encontrado\n";

    // 89 — Búsqueda en matriz ordenada (esquina superior derecha)
    cout << "89) Buscar en matriz ordenada (misma): "; cin >> val;
    int i=0, j=c-1; enc=false;
    while (i<f && j>=0) {
        if (m[i][j]==val) { cout<<"Encontrado en ["<<i<<"]["<<j<<"]\n"; enc=true; break; }
        else if (m[i][j]>val) j--;
        else i++;
    }
    if (!enc) cout << "No encontrado\n";

    // 90 — Sistema de búsqueda de estudiantes
    int ne; cout << "90) N estudiantes: "; cin >> ne;
    Estudiante est[50];
    for (int i=0;i<ne;i++) {
        cout << "  Codigo nombre nota: ";
        cin >> est[i].codigo >> est[i].nombre >> est[i].nota;
    }
    cout << "Buscar por (1=codigo 2=nombre 3=nota): "; int op; cin >> op;
    if (op==1) {
        int cod; cout << "Codigo: "; cin >> cod;
        for (int i=0;i<ne;i++) if(est[i].codigo==cod) cout<<est[i].nombre<<" "<<est[i].nota<<"\n";
    } else if (op==2) {
        string nom; cout << "Nombre: "; cin >> nom;
        for (int i=0;i<ne;i++) if(est[i].nombre==nom) cout<<est[i].codigo<<" "<<est[i].nota<<"\n";
    } else {
        double nota; cout << "Nota: "; cin >> nota;
        for (int i=0;i<ne;i++) if(est[i].nota==nota) cout<<est[i].codigo<<" "<<est[i].nombre<<"\n";
    }
}
