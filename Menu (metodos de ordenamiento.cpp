#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

// ─── MOSTRAR ARREGLO ────────────────────────────────────────────────────────
void mostrar(int arr[], int n) {
    cout << "[ ";
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
    cout << "]" << endl;
}

// ─── GENERAR NÚMEROS ALEATORIOS ─────────────────────────────────────────────
void generarAleatorios(int arr[], int n) {
    for (int i = 0; i < n; i++)
        arr[i] = rand() % 100 + 1;
}

// ─── 1. BURBUJA (Bubble Sort) ────────────────────────────────────────────────
void burbuja(int arr[], int n) {
    for (int i = 0; i < n - 1; i++)
        for (int j = 0; j < n - i - 1; j++)
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
}

// ─── 2. SELECCIÓN (Selection Sort) ──────────────────────────────────────────
void seleccion(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int minIdx = i;

        for (int j = i + 1; j < n; j++)
            if (arr[j] < arr[minIdx])
                minIdx = j;

        int temp = arr[minIdx];
        arr[minIdx] = arr[i];
        arr[i] = temp;
    }
}

// ─── 3. INSERCIÓN (Insertion Sort) ──────────────────────────────────────────
void insercion(int arr[], int n) {
    for (int i = 1; i < n; i++) {
        int clave = arr[i];
        int j = i - 1;

        while (j >= 0 && arr[j] > clave) {
            arr[j + 1] = arr[j];
            j--;
        }

        arr[j + 1] = clave;
    }
}

// ─── 4. SHELL SORT ───────────────────────────────────────────────────────────
void shell(int arr[], int n) {
    int gap = n / 2;

    while (gap > 0) {

        for (int i = gap; i < n; i++) {
            int temp = arr[i];
            int j = i;

            while (j >= gap && arr[j - gap] > temp) {
                arr[j] = arr[j - gap];
                j -= gap;
            }

            arr[j] = temp;
        }

        gap /= 2;
    }
}

// ─── 5. CONTEO (Counting Sort) ──────────────────────────────────────────────
void conteo(int arr[], int n) {

    int maximo = arr[0];

    for (int i = 1; i < n; i++)
        if (arr[i] > maximo)
            maximo = arr[i];

    int conteo[maximo + 1];

    for (int i = 0; i <= maximo; i++)
        conteo[i] = 0;

    for (int i = 0; i < n; i++)
        conteo[arr[i]]++;

    int idx = 0;

    for (int i = 0; i <= maximo; i++)
        while (conteo[i]-- > 0)
            arr[idx++] = i;
}

// ─── 6. MEZCLA (Merge Sort) ─────────────────────────────────────────────────
void mezclar(int arr[], int izq, int med, int der) {

    int n1 = med - izq + 1;
    int n2 = der - med;

    int L[n1], R[n2];

    for (int i = 0; i < n1; i++)
        L[i] = arr[izq + i];

    for (int j = 0; j < n2; j++)
        R[j] = arr[med + 1 + j];

    int i = 0, j = 0, k = izq;

    while (i < n1 && j < n2) {

        if (L[i] <= R[j])
            arr[k++] = L[i++];
        else
            arr[k++] = R[j++];
    }

    while (i < n1)
        arr[k++] = L[i++];

    while (j < n2)
        arr[k++] = R[j++];
}

void mergeSort(int arr[], int izq, int der) {

    if (izq < der) {

        int med = (izq + der) / 2;

        mergeSort(arr, izq, med);
        mergeSort(arr, med + 1, der);

        mezclar(arr, izq, med, der);
    }
}

// ─── 7. RÁPIDO (Quick Sort) ─────────────────────────────────────────────────
int particion(int arr[], int bajo, int alto) {

    int pivote = arr[alto];
    int i = bajo - 1;

    for (int j = bajo; j < alto; j++) {

        if (arr[j] <= pivote) {

            i++;

            int temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
        }
    }

    int temp = arr[i + 1];
    arr[i + 1] = arr[alto];
    arr[alto] = temp;

    return i + 1;
}

void quickSort(int arr[], int bajo, int alto) {

    if (bajo < alto) {

        int pi = particion(arr, bajo, alto);

        quickSort(arr, bajo, pi - 1);
        quickSort(arr, pi + 1, alto);
    }
}

// ─── COPIAR ARREGLO ──────────────────────────────────────────────────────────
void copiar(int origen[], int destino[], int n) {

    for (int i = 0; i < n; i++)
        destino[i] = origen[i];
}

// ─── MOSTRAR TODOS LOS RESULTADOS ────────────────────────────────────────────
void mostrarTodos(int original[], int n) {

    int arr[n];

    cout << endl;
    cout << "======================================" << endl;
    cout << "       RESULTADOS DE TODOS LOS       " << endl;
    cout << "          METODOS DE ORDENAMIENTO    " << endl;
    cout << "======================================" << endl;

    // 1. Burbuja
    copiar(original, arr, n);
    burbuja(arr, n);

    cout << endl;
    cout << "1. BURBUJA:" << endl;
    mostrar(arr, n);

    // 2. Selección
    copiar(original, arr, n);
    seleccion(arr, n);

    cout << endl;
    cout << "2. SELECCION:" << endl;
    mostrar(arr, n);

    // 3. Inserción
    copiar(original, arr, n);
    insercion(arr, n);

    cout << endl;
    cout << "3. INSERCION:" << endl;
    mostrar(arr, n);

    // 4. Shell
    copiar(original, arr, n);
    shell(arr, n);

    cout << endl;
    cout << "4. SHELL SORT:" << endl;
    mostrar(arr, n);

    // 5. Conteo
    copiar(original, arr, n);
    conteo(arr, n);

    cout << endl;
    cout << "5. CONTEO:" << endl;
    mostrar(arr, n);

    // 6. Mezcla
    copiar(original, arr, n);
    mergeSort(arr, 0, n - 1);

    cout << endl;
    cout << "6. MEZCLA:" << endl;
    mostrar(arr, n);

    // 7. Rápido
    copiar(original, arr, n);
    quickSort(arr, 0, n - 1);

    cout << endl;
    cout << "7. RAPIDO:" << endl;
    mostrar(arr, n);

    cout << endl;
    cout << "======================================" << endl;
}

// ────────────────────────────────────────────────────────────────────────────
int main() {

    // Inicializa la generación aleatoria
    srand(time(0));

    int n;
    int opcion;

    cout << "======================================" << endl;
    cout << "   MENU DE METODOS DE ORDENAMIENTO   " << endl;
    cout << "======================================" << endl;

    // ─── PEDIR CANTIDAD DE ELEMENTOS ─────────────────────────────────────────
    cout << "Ingrese la cantidad de elementos: ";
    cin >> n;

    // Crear los arreglos
    int original[n];
    int arr[n];

    // ─── GENERAR AUTOMÁTICAMENTE LOS NÚMEROS ──────────────────────────────────
    generarAleatorios(original, n);

    cout << endl;
    cout << "Se generaron " << n << " numeros aleatorios entre 1 y 100." << endl;

    cout << "Arreglo generado: ";
    mostrar(original, n);

    // ─── MENÚ ────────────────────────────────────────────────────────────────
    do {

        cout << endl;
        cout << "======================================" << endl;
        cout << "       METODOS DE ORDENAMIENTO       " << endl;
        cout << "======================================" << endl;
        cout << " 1. Burbuja    (Bubble Sort)         " << endl;
        cout << " 2. Seleccion  (Selection Sort)      " << endl;
        cout << " 3. Insercion  (Insertion Sort)      " << endl;
        cout << " 4. Shell      (Shell Sort)          " << endl;
        cout << " 5. Conteo     (Counting Sort)       " << endl;
        cout << " 6. Mezcla     (Merge Sort)          " << endl;
        cout << " 7. Rapido     (Quick Sort)          " << endl;
        cout << " 8. Mostrar todos los resultados     " << endl;
        cout << " 0. Salir                            " << endl;
        cout << "======================================" << endl;

        cout << "Elija una opcion: ";
        cin >> opcion;

        switch (opcion) {

            // ─── BURBUJA ─────────────────────────────────────────────────────
            case 1:

                copiar(original, arr, n);
                burbuja(arr, n);

                cout << endl;
                cout << "Metodo: Burbuja (Bubble Sort)" << endl;
                cout << "Arreglo original: ";
                mostrar(original, n);

                cout << "Arreglo ordenado: ";
                mostrar(arr, n);

                break;

            // ─── SELECCIÓN ───────────────────────────────────────────────────
            case 2:

                copiar(original, arr, n);
                seleccion(arr, n);

                cout << endl;
                cout << "Metodo: Seleccion (Selection Sort)" << endl;
                cout << "Arreglo original: ";
                mostrar(original, n);

                cout << "Arreglo ordenado: ";
                mostrar(arr, n);

                break;

            // ─── INSERCIÓN ───────────────────────────────────────────────────
            case 3:

                copiar(original, arr, n);
                insercion(arr, n);

                cout << endl;
                cout << "Metodo: Insercion (Insertion Sort)" << endl;
                cout << "Arreglo original: ";
                mostrar(original, n);

                cout << "Arreglo ordenado: ";
                mostrar(arr, n);

                break;

            // ─── SHELL ───────────────────────────────────────────────────────
            case 4:

                copiar(original, arr, n);
                shell(arr, n);

                cout << endl;
                cout << "Metodo: Shell Sort" << endl;
                cout << "Arreglo original: ";
                mostrar(original, n);

                cout << "Arreglo ordenado: ";
                mostrar(arr, n);

                break;

            // ─── CONTEO ──────────────────────────────────────────────────────
            case 5:

                copiar(original, arr, n);
                conteo(arr, n);

                cout << endl;
                cout << "Metodo: Conteo (Counting Sort)" << endl;
                cout << "Arreglo original: ";
                mostrar(original, n);

                cout << "Arreglo ordenado: ";
                mostrar(arr, n);

                break;

            // ─── MEZCLA ──────────────────────────────────────────────────────
            case 6:

                copiar(original, arr, n);
                mergeSort(arr, 0, n - 1);

                cout << endl;
                cout << "Metodo: Mezcla (Merge Sort)" << endl;
                cout << "Arreglo original: ";
                mostrar(original, n);

                cout << "Arreglo ordenado: ";
                mostrar(arr, n);

                break;

            // ─── RÁPIDO ──────────────────────────────────────────────────────
            case 7:

                copiar(original, arr, n);
                quickSort(arr, 0, n - 1);

                cout << endl;
                cout << "Metodo: Rapido (Quick Sort)" << endl;
                cout << "Arreglo original: ";
                mostrar(original, n);

                cout << "Arreglo ordenado: ";
                mostrar(arr, n);

                break;

            // ─── TODOS LOS MÉTODOS ───────────────────────────────────────────
            case 8:

                cout << endl;
                cout << "Arreglo original: ";
                mostrar(original, n);

                mostrarTodos(original, n);

                break;

            // ─── SALIR ───────────────────────────────────────────────────────
            case 0:

                cout << endl;
                cout << "Saliendo del programa..." << endl;

                break;

            default:

                cout << endl;
                cout << "Opcion invalida. Intente de nuevo." << endl;
        }

    } while (opcion != 0);

    return 0;
}
=======
#include <iostream>
#include <cstdlib>
#include <ctime>
#include <chrono>
using namespace std;

// ─── MOSTRAR ARREGLO ────────────────────────────────────────────────────────
void mostrar(int arr[], int n) {
    cout << "[ ";
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
    cout << "]" << endl;
}

// ─── GENERAR NÚMEROS ALEATORIOS ─────────────────────────────────────────────
void generarAleatorios(int arr[], int n) {
    for (int i = 0; i < n; i++)
        arr[i] = rand() % 100 + 1;
}

// ─── 1. BURBUJA (Bubble Sort) ────────────────────────────────────────────────
void burbuja(int arr[], int n) {
    for (int i = 0; i < n - 1; i++)
        for (int j = 0; j < n - i - 1; j++)
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
}

// ─── 2. SELECCIÓN (Selection Sort) ──────────────────────────────────────────
void seleccion(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int minIdx = i;

        for (int j = i + 1; j < n; j++)
            if (arr[j] < arr[minIdx])
                minIdx = j;

        int temp = arr[minIdx];
        arr[minIdx] = arr[i];
        arr[i] = temp;
    }
}

// ─── 3. INSERCIÓN (Insertion Sort) ──────────────────────────────────────────
void insercion(int arr[], int n) {
    for (int i = 1; i < n; i++) {
        int clave = arr[i];
        int j = i - 1;

        while (j >= 0 && arr[j] > clave) {
            arr[j + 1] = arr[j];
            j--;
        }

        arr[j + 1] = clave;
    }
}

// ─── 4. SHELL SORT ───────────────────────────────────────────────────────────
void shell(int arr[], int n) {
    int gap = n / 2;

    while (gap > 0) {

        for (int i = gap; i < n; i++) {
            int temp = arr[i];
            int j = i;

            while (j >= gap && arr[j - gap] > temp) {
                arr[j] = arr[j - gap];
                j -= gap;
            }

            arr[j] = temp;
        }

        gap /= 2;
    }
}

// ─── 5. CONTEO (Counting Sort) ──────────────────────────────────────────────
void conteo(int arr[], int n) {

    int maximo = arr[0];

    for (int i = 1; i < n; i++)
        if (arr[i] > maximo)
            maximo = arr[i];

    int conteo[maximo + 1];

    for (int i = 0; i <= maximo; i++)
        conteo[i] = 0;

    for (int i = 0; i < n; i++)
        conteo[arr[i]]++;

    int idx = 0;

    for (int i = 0; i <= maximo; i++)
        while (conteo[i]-- > 0)
            arr[idx++] = i;
}

// ─── 6. MEZCLA (Merge Sort) ─────────────────────────────────────────────────
void mezclar(int arr[], int izq, int med, int der) {

    int n1 = med - izq + 1;
    int n2 = der - med;

    int L[n1], R[n2];

    for (int i = 0; i < n1; i++)
        L[i] = arr[izq + i];

    for (int j = 0; j < n2; j++)
        R[j] = arr[med + 1 + j];

    int i = 0, j = 0, k = izq;

    while (i < n1 && j < n2) {

        if (L[i] <= R[j])
            arr[k++] = L[i++];
        else
            arr[k++] = R[j++];
    }

    while (i < n1)
        arr[k++] = L[i++];

    while (j < n2)
        arr[k++] = R[j++];
}

void mergeSort(int arr[], int izq, int der) {

    if (izq < der) {

        int med = (izq + der) / 2;

        mergeSort(arr, izq, med);
        mergeSort(arr, med + 1, der);

        mezclar(arr, izq, med, der);
    }
}

// ─── 7. RÁPIDO (Quick Sort) ─────────────────────────────────────────────────
int particion(int arr[], int bajo, int alto) {

    int pivote = arr[alto];
    int i = bajo - 1;

    for (int j = bajo; j < alto; j++) {

        if (arr[j] <= pivote) {

            i++;

            int temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
        }
    }

    int temp = arr[i + 1];
    arr[i + 1] = arr[alto];
    arr[alto] = temp;

    return i + 1;
}

void quickSort(int arr[], int bajo, int alto) {

    if (bajo < alto) {

        int pi = particion(arr, bajo, alto);

        quickSort(arr, bajo, pi - 1);
        quickSort(arr, pi + 1, alto);
    }
}

// ─── COPIAR ARREGLO ──────────────────────────────────────────────────────────
void copiar(int origen[], int destino[], int n) {

    for (int i = 0; i < n; i++)
        destino[i] = origen[i];
}

// ─── MOSTRAR TODOS LOS RESULTADOS Y TIEMPOS ─────────────────────────────────
void mostrarTodos(int original[], int n) {

    int arr[n];

    cout << endl;
    cout << "========================================================" << endl;
    cout << "          RESULTADOS DE TODOS LOS METODOS              " << endl;
    cout << "========================================================" << endl;

    // ═════════════════════════════════════════════════════
    // 1. BURBUJA
    // ═════════════════════════════════════════════════════

    copiar(original, arr, n);

    auto inicio = chrono::high_resolution_clock::now();

    burbuja(arr, n);

    auto fin = chrono::high_resolution_clock::now();

    chrono::duration<double, micro> tiempoBurbuja = fin - inicio;

    cout << endl;
    cout << "1. BURBUJA:" << endl;
    cout << "Resultado: ";
    mostrar(arr, n);
    cout << "Tiempo: " << tiempoBurbuja.count()
         << " us (" << tiempoBurbuja.count() / 1000
         << " ms)" << endl;


    // ═════════════════════════════════════════════════════
    // 2. SELECCIÓN
    // ═════════════════════════════════════════════════════

    copiar(original, arr, n);

    inicio = chrono::high_resolution_clock::now();

    seleccion(arr, n);

    fin = chrono::high_resolution_clock::now();

    chrono::duration<double, micro> tiempoSeleccion = fin - inicio;

    cout << endl;
    cout << "2. SELECCION:" << endl;
    cout << "Resultado: ";
    mostrar(arr, n);
    cout << "Tiempo: " << tiempoSeleccion.count()
         << " us (" << tiempoSeleccion.count() / 1000
         << " ms)" << endl;


    // ═════════════════════════════════════════════════════
    // 3. INSERCIÓN
    // ═════════════════════════════════════════════════════

    copiar(original, arr, n);

    inicio = chrono::high_resolution_clock::now();

    insercion(arr, n);

    fin = chrono::high_resolution_clock::now();

    chrono::duration<double, micro> tiempoInsercion = fin - inicio;

    cout << endl;
    cout << "3. INSERCION:" << endl;
    cout << "Resultado: ";
    mostrar(arr, n);
    cout << "Tiempo: " << tiempoInsercion.count()
         << " us (" << tiempoInsercion.count() / 1000
         << " ms)" << endl;


    // ═════════════════════════════════════════════════════
    // 4. SHELL
    // ═════════════════════════════════════════════════════

    copiar(original, arr, n);

    inicio = chrono::high_resolution_clock::now();

    shell(arr, n);

    fin = chrono::high_resolution_clock::now();

    chrono::duration<double, micro> tiempoShell = fin - inicio;

    cout << endl;
    cout << "4. SHELL SORT:" << endl;
    cout << "Resultado: ";
    mostrar(arr, n);
    cout << "Tiempo: " << tiempoShell.count()
         << " us (" << tiempoShell.count() / 1000
         << " ms)" << endl;


    // ═════════════════════════════════════════════════════
    // 5. CONTEO
    // ═════════════════════════════════════════════════════

    copiar(original, arr, n);

    inicio = chrono::high_resolution_clock::now();

    conteo(arr, n);

    fin = chrono::high_resolution_clock::now();

    chrono::duration<double, micro> tiempoConteo = fin - inicio;

    cout << endl;
    cout << "5. CONTEO:" << endl;
    cout << "Resultado: ";
    mostrar(arr, n);
    cout << "Tiempo: " << tiempoConteo.count()
         << " us (" << tiempoConteo.count() / 1000
         << " ms)" << endl;


    // ═════════════════════════════════════════════════════
    // 6. MEZCLA
    // ═════════════════════════════════════════════════════

    copiar(original, arr, n);

    inicio = chrono::high_resolution_clock::now();

    mergeSort(arr, 0, n - 1);

    fin = chrono::high_resolution_clock::now();

    chrono::duration<double, micro> tiempoMezcla = fin - inicio;

    cout << endl;
    cout << "6. MEZCLA:" << endl;
    cout << "Resultado: ";
    mostrar(arr, n);
    cout << "Tiempo: " << tiempoMezcla.count()
         << " us (" << tiempoMezcla.count() / 1000
         << " ms)" << endl;


    // ═════════════════════════════════════════════════════
    // 7. RÁPIDO
    // ═════════════════════════════════════════════════════

    copiar(original, arr, n);

    inicio = chrono::high_resolution_clock::now();

    quickSort(arr, 0, n - 1);

    fin = chrono::high_resolution_clock::now();

    chrono::duration<double, micro> tiempoRapido = fin - inicio;

    cout << endl;
    cout << "7. RAPIDO:" << endl;
    cout << "Resultado: ";
    mostrar(arr, n);
    cout << "Tiempo: " << tiempoRapido.count()
         << " us (" << tiempoRapido.count() / 1000
         << " ms)" << endl;


    // ═════════════════════════════════════════════════════
    // RESUMEN
    // ═════════════════════════════════════════════════════

    cout << endl;
    cout << "========================================================" << endl;
    cout << "                  RESUMEN DE TIEMPOS                   " << endl;
    cout << "========================================================" << endl;

    cout << "Burbuja:   " << tiempoBurbuja.count() << " us" << endl;
    cout << "Seleccion: " << tiempoSeleccion.count() << " us" << endl;
    cout << "Insercion: " << tiempoInsercion.count() << " us" << endl;
    cout << "Shell:     " << tiempoShell.count() << " us" << endl;
    cout << "Conteo:    " << tiempoConteo.count() << " us" << endl;
    cout << "Mezcla:    " << tiempoMezcla.count() << " us" << endl;
    cout << "Rapido:    " << tiempoRapido.count() << " us" << endl;

    cout << "========================================================" << endl;
}


// ────────────────────────────────────────────────────────────────────────────
int main() {

    // Inicializa la generación aleatoria
    srand(time(0));

    int n;
    int opcion;

    cout << "======================================" << endl;
    cout << "   MENU DE METODOS DE ORDENAMIENTO   " << endl;
    cout << "======================================" << endl;

    // ─── PEDIR CANTIDAD DE ELEMENTOS ─────────────────────────────────────────
    cout << "Ingrese la cantidad de elementos: ";
    cin >> n;

    // Crear los arreglos
    int original[n];
    int arr[n];

    // ─── GENERAR AUTOMÁTICAMENTE LOS NÚMEROS ──────────────────────────────────
    generarAleatorios(original, n);

    cout << endl;
    cout << "Se generaron " << n
         << " numeros aleatorios entre 1 y 100." << endl;

    cout << "Arreglo generado: ";
    mostrar(original, n);

    // ─── MENÚ ────────────────────────────────────────────────────────────────
    do {

        cout << endl;
        cout << "======================================" << endl;
        cout << "       METODOS DE ORDENAMIENTO       " << endl;
        cout << "======================================" << endl;
        cout << " 1. Burbuja    (Bubble Sort)         " << endl;
        cout << " 2. Seleccion  (Selection Sort)      " << endl;
        cout << " 3. Insercion  (Insertion Sort)      " << endl;
        cout << " 4. Shell      (Shell Sort)          " << endl;
        cout << " 5. Conteo     (Counting Sort)       " << endl;
        cout << " 6. Mezcla     (Merge Sort)          " << endl;
        cout << " 7. Rapido     (Quick Sort)          " << endl;
        cout << " 8. Mostrar todos los resultados     " << endl;
        cout << " 0. Salir                             " << endl;
        cout << "======================================" << endl;

        cout << "Elija una opcion: ";
        cin >> opcion;

        switch (opcion) {

            // ─── BURBUJA ─────────────────────────────────────────────────────
            case 1:

                copiar(original, arr, n);
                burbuja(arr, n);

                cout << endl;
                cout << "Metodo: Burbuja (Bubble Sort)" << endl;

                cout << "Arreglo original: ";
                mostrar(original, n);

                cout << "Arreglo ordenado: ";
                mostrar(arr, n);

                break;


            // ─── SELECCIÓN ───────────────────────────────────────────────────
            case 2:

                copiar(original, arr, n);
                seleccion(arr, n);

                cout << endl;
                cout << "Metodo: Seleccion (Selection Sort)" << endl;

                cout << "Arreglo original: ";
                mostrar(original, n);

                cout << "Arreglo ordenado: ";
                mostrar(arr, n);

                break;


            // ─── INSERCIÓN ───────────────────────────────────────────────────
            case 3:

                copiar(original, arr, n);
                insercion(arr, n);

                cout << endl;
                cout << "Metodo: Insercion (Insertion Sort)" << endl;

                cout << "Arreglo original: ";
                mostrar(original, n);

                cout << "Arreglo ordenado: ";
                mostrar(arr, n);

                break;


            // ─── SHELL ───────────────────────────────────────────────────────
            case 4:

                copiar(original, arr, n);
                shell(arr, n);

                cout << endl;
                cout << "Metodo: Shell Sort" << endl;

                cout << "Arreglo original: ";
                mostrar(original, n);

                cout << "Arreglo ordenado: ";
                mostrar(arr, n);

                break;


            // ─── CONTEO ──────────────────────────────────────────────────────
            case 5:

                copiar(original, arr, n);
                conteo(arr, n);

                cout << endl;
                cout << "Metodo: Conteo (Counting Sort)" << endl;

                cout << "Arreglo original: ";
                mostrar(original, n);

                cout << "Arreglo ordenado: ";
                mostrar(arr, n);

                break;


            // ─── MEZCLA ──────────────────────────────────────────────────────
            case 6:

                copiar(original, arr, n);
                mergeSort(arr, 0, n - 1);

                cout << endl;
                cout << "Metodo: Mezcla (Merge Sort)" << endl;

                cout << "Arreglo original: ";
                mostrar(original, n);

                cout << "Arreglo ordenado: ";
                mostrar(arr, n);

                break;


            // ─── RÁPIDO ──────────────────────────────────────────────────────
            case 7:

                copiar(original, arr, n);
                quickSort(arr, 0, n - 1);

                cout << endl;
                cout << "Metodo: Rapido (Quick Sort)" << endl;

                cout << "Arreglo original: ";
                mostrar(original, n);

                cout << "Arreglo ordenado: ";
                mostrar(arr, n);

                break;


            // ─── MOSTRAR TODOS ───────────────────────────────────────────────
            case 8:

                cout << endl;
                cout << "Arreglo original: ";
                mostrar(original, n);

                mostrarTodos(original, n);

                break;


            // ─── SALIR ───────────────────────────────────────────────────────
            case 0:

                cout << endl;
                cout << "Saliendo del programa..." << endl;

                break;


            default:

                cout << endl;
                cout << "Opcion invalida. Intente de nuevo." << endl;
        }

    } while (opcion != 0);

    return 0;
}
