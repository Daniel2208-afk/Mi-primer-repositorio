// BLOQUE 10 — Punteros y gestión de memoria (91-100)
#include <iostream>
#include <string>
using namespace std;

void modificar(int *p, int val) { *p = val; }

void intercambiar(int *a, int *b) { int t = *a; *a = *b; *b = t; }

struct Estudiante { int codigo; string nombre; double nota; };

int main() {
    // 91 — Dirección de memoria
    int x = 42;
    int *px = &x;
    cout << "91) Valor: " << *px << "  Direccion: " << px << "\n";

    // 92 — Modificar mediante puntero
    cout << "92) Valor actual de x: " << x << "\n";
    modificar(&x, 99);
    cout << "    Tras modificar: " << x << "\n";

    // 93 — Intercambio con punteros
    int a = 10, b = 20;
    cout << "93) Antes: a=" << a << " b=" << b << "\n";
    intercambiar(&a, &b);
    cout << "    Despues: a=" << a << " b=" << b << "\n";

    // 94 — Recorrido con aritmética de punteros
    int arr[] = {5, 10, 15, 20, 25};
    int n = 5;
    cout << "94) Arreglo con punteros: ";
    for (int *p = arr; p < arr + n; p++) cout << *p << " ";
    cout << "\n";

    // 95 — Suma con punteros
    int suma = 0;
    for (int *p = arr; p < arr + n; p++) suma += *p;
    cout << "95) Suma: " << suma << "\n";

    // 96 — Memoria dinámica
    int tam; cout << "96) Tamano arreglo dinamico: "; cin >> tam;
    int *d = new int[tam];
    cout << "Ingresa " << tam << " valores: ";
    for (int i = 0; i < tam; i++) cin >> d[i];
    cout << "Arreglo: ";
    for (int i = 0; i < tam; i++) cout << d[i] << " ";
    cout << "\n";
    delete[] d;

    // 97 — Redimensionamiento dinámico
    int cap = 3, cant = 0;
    int *v = new int[cap];
    cout << "97) Ingresa valores (0 para parar):\n";
    int val;
    while (cin >> val && val != 0) {
        if (cant == cap) {
            cap *= 2;
            int *tmp = new int[cap];
            for (int i = 0; i < cant; i++) tmp[i] = v[i];
            delete[] v; v = tmp;
        }
        v[cant++] = val;
    }
    cout << "Arreglo final (" << cant << " elementos): ";
    for (int i = 0; i < cant; i++) cout << v[i] << " ";
    cout << "\n";
    delete[] v;

    // 98 — Matriz dinámica
    int f, c; cout << "98) Filas y columnas de la matriz: "; cin >> f >> c;
    int **mat = new int*[f];
    for (int i = 0; i < f; i++) mat[i] = new int[c];
    cout << "Ingresa valores:\n";
    for (int i = 0; i < f; i++) for (int j = 0; j < c; j++) cin >> mat[i][j];
    cout << "Matriz:\n";
    for (int i = 0; i < f; i++) { for (int j = 0; j < c; j++) cout << mat[i][j] << " "; cout << "\n"; }
    for (int i = 0; i < f; i++) delete[] mat[i];
    delete[] mat;

    // 99 — Lista enlazada simple
    struct Nodo { int dato; Nodo *sig; };
    Nodo *cabeza = nullptr;
    int op;
    cout << "99) Lista enlazada (1=insertar 2=eliminar 3=recorrer 0=salir):\n";
    while (cin >> op && op != 0) {
        if (op == 1) {
            int d2; cout << "Dato: "; cin >> d2;
            Nodo *n2 = new Nodo{d2, cabeza}; cabeza = n2;
        } else if (op == 2) {
            if (!cabeza) { cout << "Lista vacia\n"; continue; }
            Nodo *t = cabeza; cabeza = cabeza->sig; delete t;
        } else {
            Nodo *t = cabeza;
            while (t) { cout << t->dato << " -> "; t = t->sig; }
            cout << "NULL\n";
        }
    }
    while (cabeza) { Nodo *t = cabeza; cabeza = cabeza->sig; delete t; }

    // 100 — Gestión dinámica de estudiantes
    int ne; cout << "100) N estudiantes: "; cin >> ne;
    Estudiante *est = new Estudiante[ne];
    for (int i = 0; i < ne; i++) {
        cout << "  Codigo nombre nota: ";
        cin >> est[i].codigo >> est[i].nombre >> est[i].nota;
    }
    cout << "Lista:\n";
    for (int i = 0; i < ne; i++)
        cout << "  " << est[i].codigo << " " << est[i].nombre << " " << est[i].nota << "\n";
    cout << "Buscar por codigo: "; int cod; cin >> cod;
    for (int i = 0; i < ne; i++)
        if (est[i].codigo == cod) cout << "Encontrado: " << est[i].nombre << " Nota: " << est[i].nota << "\n";
    delete[] est;
}
