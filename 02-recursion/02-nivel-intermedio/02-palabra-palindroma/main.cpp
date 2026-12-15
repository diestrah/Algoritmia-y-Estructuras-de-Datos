#include <iostream>
#include <cstring>
using namespace std;

bool esPalindroma(const char* palabra, int izq, int der) {
    // Caso base: no queda ningún par por comparar.
    if (izq >= der) return true;

    // Un par distinto basta para descartarla.
    if (palabra[izq] != palabra[der]) return false;

    // Los extremos coinciden: falta revisar el interior.
    return esPalindroma(palabra, izq + 1, der - 1);
}

int main() {
    char palabra[] = "reconocer";
    int n = strlen(palabra);

    if (esPalindroma(palabra, 0, n - 1)) {
        cout << palabra << " es una palabra palindroma." << endl;
    }
    else {
        cout << palabra << " no es una palabra palindroma." << endl;
    }

    return 0;
}
