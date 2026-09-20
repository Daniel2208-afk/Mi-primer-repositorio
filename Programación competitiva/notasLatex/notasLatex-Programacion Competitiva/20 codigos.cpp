#include <bits/stdc++.h>
using namespace std;

// ===== EJERCICIO 1 =====
void ejercicio1() {
    cout << [](int x){ return x + 2; }(4) << endl;
}

// ===== EJERCICIO 2 =====
void ejercicio2() {
    auto sum = [](int x, int y) { return x + y; };
    cout << sum(2, 3) << endl;
}

// ===== EJERCICIO 3 =====
void ejercicio3() {
    int x = 10;
    auto lambda = [&x]() { x += 5; };
    lambda();
    cout << x << endl;
}

// ===== EJERCICIO 4 =====
void ejercicio4() {
    vector<int> v = {2, 3, 5};
    cout << all_of(v.begin(), v.end(), [](int x){ return x > 0; }) << endl;
}

// ===== EJERCICIO 5 =====
// CORRECCIÓN: is_positive debe ser una función, no un bool
void ejercicio5() {
    auto is_positive = [](int x) { return x > 0; };
    vector<int> v = {2, 4, 5};
    cout << all_of(v.begin(), v.end(), is_positive) << endl;
}

// ===== EJERCICIO 6 =====
// CORRECCIÓN: función anidada extraída al ámbito global
static bool is_positive_ej6(int x) { return x > 0; }

void ejercicio6() {
    vector<int> v = {-2, -4, -5};
    cout << all_of(v.begin(),  v.end(), [](int x){ return x > 0; }) << endl;
    cout << none_of(v.begin(), v.end(), [](int x){ return x > 0; }) << endl;
}

// ===== EJERCICIO 7 =====
// CORRECCIÓN: función anidada extraída al ámbito global (igual que ej6)
void ejercicio7() {
    vector<int> v = {2, -4, -5};
    cout << all_of(v.begin(), v.end(), [](int x){ return x > 0; }) << endl;
    cout << any_of(v.begin(), v.end(), [](int x){ return x > 0; }) << endl;
}

// ===== EJERCICIO 8 =====
void ejercicio8() {
    vector<int> v = {2, 4, 6, 7};
    cout << all_of(v.begin(),  v.end(), [](int x){ return x % 2 == 0; }) << endl;
    cout << any_of(v.begin(),  v.end(), [](int x){ return x > 0; })      << endl;
    cout << none_of(v.begin(), v.end(), [](int x){ return x > 0; })      << endl;
}

// ===== EJERCICIO 9 =====
// CORRECCIÓN: función anidada extraída al ámbito global
vector<string> valid_ej9;

void generate_ej9(string &s, int open, int close) {
    if (open == 0 && close == 0) {
        valid_ej9.push_back(s);
        return;
    }
    if (open > 0) {
        s.push_back('(');
        generate_ej9(s, open - 1, close);
        s.pop_back();
    }
    if (close > 0 && open < close) {
        s.push_back(')');
        generate_ej9(s, open, close - 1);
        s.pop_back();
    }
}

void ejercicio9() {
    valid_ej9.clear();
    int n;
    cin >> n;
    string s;
    generate_ej9(s, n, n);
    for (auto ele : valid_ej9) {
        cout << ele << endl;
    }
}

// ===== EJERCICIO 10 =====
// CORRECCIÓN: función anidada extraída al ámbito global
vector<vector<int>> allSubsets_ej10;

void generate_ej10(vector<int> &subset, int i, vector<int> &nums) {
    if (i == (int)nums.size()) {
        allSubsets_ej10.push_back(subset);
        return;
    }
    generate_ej10(subset, i + 1, nums);
    subset.push_back(nums[i]);
    generate_ej10(subset, i + 1, nums);
    subset.pop_back();
}

void ejercicio10() {
    allSubsets_ej10.clear();
    int n;
    cin >> n;
    vector<int> nums(n);
    for (int i = 0; i < n; ++i) cin >> nums[i];
    vector<int> empty;
    generate_ej10(empty, 0, nums);
    for (auto subset : allSubsets_ej10) {
        for (auto ele : subset) cout << ele << " ";
        cout << endl;
    }
}

// ===== EJERCICIO 11 =====
// CORRECCIÓN: funciones anidadas extraídas al ámbito global; eliminado return 0 en void
int binary_search_ej11(vector<int> &arr, int target) {
    int low = 0, high = arr.size() - 1;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (arr[mid] == target) return mid;
        else if (arr[mid] < target) low = mid + 1;
        else high = mid - 1;
    }
    return -1;
}

int lower_bound_ej11(vector<int> &arr, int target) {
    int low = 0, high = arr.size() - 1, ans = -1;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (arr[mid] >= target) { ans = mid; high = mid - 1; }
        else low = mid + 1;
    }
    return ans;
}

int upper_bound_ej11(vector<int> &arr, int target) {
    int low = 0, high = arr.size() - 1, ans = -1;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (arr[mid] > target) { ans = mid; high = mid - 1; }
        else low = mid + 1;
    }
    return ans;
}

void ejercicio11() {
    vector<int> arr = {2, 4, 6, 8, 10};
    int target = 6;

    int index = binary_search_ej11(arr, target);
    if (index != -1) cout << "Encontrado en indice: " << index << endl;
    else cout << "No encontrado" << endl;

    int lb = lower_bound_ej11(arr, 5);
    cout << "Lower bound de 5: " << (lb != -1 ? arr[lb] : -1) << endl;

    int ub = upper_bound_ej11(arr, 6);
    cout << "Upper bound de 6: " << (ub != -1 ? arr[ub] : -1) << endl;
}

// ===== EJERCICIO 12 =====
// CORRECCIÓN: función anidada extraída; eliminado return 0 en void
void printBinary_ej12(int num) {
    for (int i = 10; i >= 0; --i) cout << ((num >> i) & 1);
}

void ejercicio12() {
    cout << "\n--- PAR O IMPAR ---\n";
    for (int i = 0; i < 8; ++i) {
        cout << i << " -> ";
        printBinary_ej12(i);
        cout << " : " << ((i & 1) ? "IMPAR" : "PAR") << endl;
    }

    cout << "\n--- MULTIPLICAR Y DIVIDIR POR 2 ---\n";
    int n_div_mul = 5;
    cout << "Original     : "; printBinary_ej12(n_div_mul);       cout << " = " << n_div_mul << endl;
    cout << "Dividir /2   : "; printBinary_ej12(n_div_mul >> 1);  cout << " = " << (n_div_mul >> 1) << endl;
    cout << "Multiplicar*2: "; printBinary_ej12(n_div_mul << 1);  cout << " = " << (n_div_mul << 1) << endl;

    cout << "\n--- MAYUSCULAS A MINUSCULAS Y VICEVERSA ---\n";
    for (char c = 'A'; c <= 'E'; ++c) { cout << c << " : "; printBinary_ej12(int(c)); cout << endl; }
    for (char c = 'a'; c <= 'e'; ++c) { cout << c << " : "; printBinary_ej12(int(c)); cout << endl; }

    char A = 'A';
    char toLower    = A | (1 << 5);
    char toLowerAlt = A | ' ';
    cout << "\n'A' -> tolowercase: " << toLower << " | ALT: " << toLowerAlt << endl;

    char d = 'd';
    char toUpper    = d & (~(1 << 5));
    char toUpperAlt = d & '_';
    cout << "'d' -> touppercase: " << toUpper << " | ALT: " << toUpperAlt << endl;

    cout << "\n--- LIMPIAR BITS MENOS SIGNIFICATIVOS (LSB) ---\n";
    int num_lsb = 59, i_lsb = 4;
    int mask_lsb   = ~((1 << (i_lsb + 1)) - 1);
    int result_lsb = num_lsb & mask_lsb;
    cout << "Original   : "; printBinary_ej12(num_lsb);   cout << " = " << num_lsb   << endl;
    cout << "LSB cleared: "; printBinary_ej12(result_lsb); cout << " = " << result_lsb << endl;

    cout << "\n--- LIMPIAR BITS MAS SIGNIFICATIVOS (MSB) ---\n";
    int num_msb = 59, i_msb = 3;
    int mask_msb   = (1 << (i_msb + 1)) - 1;
    int result_msb = num_msb & mask_msb;
    cout << "Original   : "; printBinary_ej12(num_msb);   cout << " = " << num_msb   << endl;
    cout << "MSB cleared: "; printBinary_ej12(result_msb); cout << " = " << result_msb << endl;

    cout << "\n--- VERIFICAR SI ES POTENCIA DE 2 ---\n";
    vector<int> test_nums = {16, 15, 1, 0, 8, 7};
    for (int n : test_nums) {
        bool isPowerOf2 = (n > 0) && ((n & (n - 1)) == 0);
        cout << n << " -> "; printBinary_ej12(n);
        cout << " : " << (isPowerOf2 ? "POTENCIA DE 2" : "NO ES POTENCIA DE 2") << endl;
    }
}

// ===== EJERCICIO 13 =====
// CORRECCIÓN: función anidada extraída; eliminado return 0 en void
string printBinary_ej13(int num) {
    return bitset<8>(num).to_string();
}

void ejercicio13() {
    char d = 'd';
    char toUpper    = d & ~(1 << 5);
    char toUpperAlt = d & '_';
    cout << d << " to uppercase: " << toUpper << " | ALT: " << toUpperAlt << endl;

    cout << "\n--- LIMPIAR BITS MENOS SIGNIFICATIVOS (LSB) ---\n";
    int num_lsb = 59, i_lsb = 4;
    int mask_lsb   = ~((1 << (i_lsb + 1)) - 1);
    int result_lsb = num_lsb & mask_lsb;
    cout << "Original   : " << printBinary_ej13(num_lsb)   << " = " << num_lsb   << endl;
    cout << "LSB cleared: " << printBinary_ej13(result_lsb) << " = " << result_lsb << endl;

    cout << "\n--- LIMPIAR BITS MAS SIGNIFICATIVOS (MSB) ---\n";
    int num_msb = 59, i_msb = 3;
    int mask_msb   = (1 << (i_msb + 1)) - 1;
    int result_msb = num_msb & mask_msb;
    cout << "Original   : " << printBinary_ej13(num_msb)   << " = " << num_msb   << endl;
    cout << "MSB cleared: " << printBinary_ej13(result_msb) << " = " << result_msb << endl;

    cout << "\n--- VERIFICAR SI ES POTENCIA DE 2 ---\n";
    vector<int> test_nums = {16, 15, 1, 0, 8, 7};
    for (int n : test_nums) {
        bool isPowerOf2 = (n > 0) && ((n & (n - 1)) == 0);
        cout << n << " -> " << printBinary_ej13(n)
             << " : " << (isPowerOf2 ? "POTENCIA DE 2" : "NO ES POTENCIA DE 2") << endl;
    }
}

// ===== EJERCICIO 14 =====
// CORRECCIÓN: función anidada extraída; eliminado return 0 en void
void generarSubconjuntos_ej14(const vector<char> &conjunto) {
    int n = conjunto.size();
    int total = 1 << n;
    cout << "Subconjuntos generados usando bitmasking:\n";
    for (int mask = 0; mask < total; ++mask) {
        cout << "{ ";
        for (int i = 0; i < n; ++i)
            if (mask & (1 << i)) cout << conjunto[i] << " ";
        cout << "}" << endl;
    }
}

void ejercicio14() {
    vector<char> conjunto = {'a', 'b', 'c'};
    generarSubconjuntos_ej14(conjunto);
}

// ===== EJERCICIO 15 =====
// CORRECCIÓN: funciones anidadas extraídas; eliminado return 0 en void
int gcd_ej15(int a, int b) { return (b == 0) ? a : gcd_ej15(b, a % b); }
int lcm_ej15(int a, int b) { return (a / gcd_ej15(a, b)) * b; } // división primero para evitar overflow

void simplificarFraccion_ej15(int num, int den) {
    int d = gcd_ej15(num, den);
    cout << "Fraccion simplificada de " << num << "/" << den
         << " es: " << num / d << "/" << den / d << endl;
}

int gcd3_ej15(int a, int b, int c) { return gcd_ej15(gcd_ej15(a, b), c); }

void ejercicio15() {
    cout << "GCD(12, 4)   = " << gcd_ej15(12, 4)  << endl;
    cout << "GCD(18, 12)  = " << gcd_ej15(18, 12) << endl;
    cout << "GCD(12, 18)  = " << gcd_ej15(12, 18) << endl;
    cout << "LCM(12, 18)  = " << lcm_ej15(12, 18) << endl;
    cout << "__gcd(12,18) = " << __gcd(12, 18)     << endl;
    simplificarFraccion_ej15(12, 18);
    cout << "GCD(12,18,6) = " << gcd3_ej15(12, 18, 6) << endl;
}

// ===== EJERCICIO 16 =====
// CORRECCIÓN: funciones anidadas extraídas; eliminado return 0 en void
const int M_ej16 = 1e9 + 7;

int potenciaIngenua_ej16(int a, int b) {
    int ans = 1;
    for (int i = 0; i < b; ++i) ans *= a;
    return ans;
}

int potenciaIngenuaModulo_ej16(int a, int b) {
    int ans = 1;
    for (int i = 0; i < b; ++i) ans = (1LL * ans * a) % M_ej16;
    return ans;
}

int binExpRecur_ej16(int a, int b) {
    if (b == 0) return 1;
    long long res = binExpRecur_ej16(a, b / 2);
    if (b % 2 == 1) return (res * res % M_ej16 * a) % M_ej16;
    else            return (res * res) % M_ej16;
}

void ejercicio16() {
    double d1 = 1e20, d2 = 1e24;
    cout << fixed << setprecision(30) << d1 << endl;
    cout << "\nMostrando 1e24 con precision (puede tener error):\n";
    cout << fixed << setprecision(30) << d2 << endl;

    cout << "\nPotencia ingenua (2^13): "                       << potenciaIngenua_ej16(2, 13)         << endl;
    cout << "Potencia ingenua con modulo (2^13 % 1000000007): " << potenciaIngenuaModulo_ej16(2, 13)  << endl;
    cout << "Exponenciacion binaria recursiva (2^13): "         << binExpRecur_ej16(2, 13)            << endl;
}

// ===== EJERCICIO 17 =====
// CORRECCIÓN: funciones anidadas extraídas
const int M_ej17 = 1e9 + 7;

int binExpRecur_ej17(int a, int b) {
    if (b == 0) return 1;
    int res = binExpRecur_ej17(a, b / 2);
    if (b & 1) return (1LL * a * res) % M_ej17 * 1LL * res % M_ej17;
    else       return (res * 1LL * res) % M_ej17;
}

int binExpIter_ej17(int a, int b) {
    long long ans = 1;
    a %= M_ej17;
    while (b > 0) {
        if (b & 1) ans = (ans * 1LL * a) % M_ej17;
        a = (a * 1LL * a) % M_ej17;
        b >>= 1;
    }
    return ans;
}

void ejercicio17() {
    cout << "Recursiva 2^13: " << binExpRecur_ej17(2, 13) << endl;
    cout << "Iterativa 2^13: " << binExpIter_ej17(2, 13)  << endl;

    int val_a2 = 2123123, val_b2 = 1231231;
    cout << "Recursiva grande: " << binExpRecur_ej17(val_a2, val_b2) << endl;
    cout << "Iterativa grande: " << binExpIter_ej17(val_a2, val_b2)  << endl;
}

// ===== EJERCICIO 18 =====
// CORRECCIÓN: funciones anidadas extraídas; eliminado return 0 en void
const long long M_ej18 = 1000000000000000007LL;

long long binMultiply_ej18(long long val1, long long val2) {
    long long res = 0;
    val1 %= M_ej18;
    while (val2 > 0) {
        if (val2 & 1) res = (res + val1) % M_ej18;
        val1 = (val1 + val1) % M_ej18;
        val2 >>= 1;
    }
    return res;
}

int binExp_ej18(int a, int b, int mod) {
    int ans = 1;
    a %= mod;
    while (b > 0) {
        if (b & 1) ans = (ans * 1LL * a) % mod;
        a = (a * 1LL * a) % mod;
        b >>= 1;
    }
    return ans;
}

long long binExpLargeM_ej18(long long a, long long b) {
    long long ans = 1;
    a %= M_ej18;
    while (b > 0) {
        if (b & 1) ans = binMultiply_ej18(ans, a);
        a = binMultiply_ej18(a, a);
        b >>= 1;
    }
    return ans;
}

void ejercicio18() {
    cout << "binExp(2, 10, 1e9+7) = " << binExp_ej18(2, 10, 1000000007) << "\n";
    long long a = 123456789012345678LL, b = 9876543210LL;
    cout << "binExpLargeM(a, b) mod M = " << binExpLargeM_ej18(a, b) << "\n";
}

// ===== EJERCICIO 19 =====
// CORRECCIÓN: funciones anidadas extraídas; variable M como parámetro; eliminado return 0
using ll = long long;

ll phi_ej19(ll n) {
    ll res = n;
    for (ll i = 2; i * i <= n; ++i) {
        if (n % i == 0) {
            while (n % i == 0) n /= i;
            res -= res / i;
        }
    }
    if (n > 1) res -= res / n;
    return res;
}

ll modExp_ej19(ll base, ll exp, ll mod) {
    ll res = 1;
    base %= mod;
    while (exp > 0) {
        if (exp & 1) res = (res * base) % mod;
        base = (base * base) % mod;
        exp >>= 1;
    }
    return res;
}

ll modExpOfExp_ej19(ll A, ll B, ll C, ll M) {
    ll phiM = phi_ej19(M);
    ll exponent_reduced = modExp_ej19(B, C, phiM);
    return modExp_ej19(A, exponent_reduced, M);
}

void ejercicio19() {
    ll M = 1000000000000000007LL;
    ll phiM = phi_ej19(M);
    ll A = 123456789012345678LL;
    ll B = phiM;
    ll C = 12345;
    cout << "Resultado (A^(B^C)) % M = " << modExpOfExp_ej19(A, B, C, M) << "\n";
}

// ===== EJERCICIO 20 =====
// CORRECCIÓN: funciones anidadas extraídas; eliminado return 0 en void
int binExp_ej20(int a, long long b, int m) {
    int ans = 1;
    a %= m;
    while (b > 0) {
        if (b & 1) ans = (ans * 1LL * a) % m;
        a = (a * 1LL * a) % m;
        b >>= 1;
    }
    return ans;
}

void ejemploEuler_ej20() {
    const int M = 1000000007;
    int exp_reducido = binExp_ej20(64, 32, M - 1);
    int resultado    = binExp_ej20(50, exp_reducido, M);
    cout << "50^(64^32) mod " << M << " = " << resultado << endl;
}

void ejercicio20() {
    ejemploEuler_ej20();
}

// ===== MAIN =====
int main() {
    int opcion;
    do {
        cout << "\n===== MENU =====\n";
        for (int i = 1; i <= 20; ++i) cout << i << ". Ejercicio " << i << "\n";
        cout << "0. Salir\n";
        cout << "\nSeleccione una opcion: ";
        cin >> opcion;

        switch (opcion) {
            case  1: ejercicio1();  break;
            case  2: ejercicio2();  break;
            case  3: ejercicio3();  break;
            case  4: ejercicio4();  break;
            case  5: ejercicio5();  break;
            case  6: ejercicio6();  break;
            case  7: ejercicio7();  break;
            case  8: ejercicio8();  break;
            case  9: ejercicio9();  break;
            case 10: ejercicio10(); break;
            case 11: ejercicio11(); break;
            case 12: ejercicio12(); break;
            case 13: ejercicio13(); break;
            case 14: ejercicio14(); break;
            case 15: ejercicio15(); break;
            case 16: ejercicio16(); break;
            case 17: ejercicio17(); break;
            case 18: ejercicio18(); break;
            case 19: ejercicio19(); break;
            case 20: ejercicio20(); break;
            case  0: cout << "\nFin del programa.\n"; break;
            default: cout << "\nOpcion no valida.\n";
        }
    } while (opcion != 0);

    return 0;
}