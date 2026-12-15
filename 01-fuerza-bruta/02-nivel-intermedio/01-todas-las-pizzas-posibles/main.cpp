#include <iostream>
#include <cmath>
using namespace std;

#define MAX 10

// Convertimos el número a base 2.
void cargaBin(int numero, int* cromo, int n) {
    for (int i = 0; i < n; i++) {
        cromo[i] = numero % 2;
        numero /= 2;
    }
}

void imprimirCombinacion(int numero, const char** ingredientes,
                         const int* cromo, int n) {
    cout << numero << ":";
    // La combinación 0 es la única que no incluye ningún ingrediente.
    if (numero == 0) cout << " sin adicionales";

    for (int i = 0; i < n; i++) {
        // Si cromo[i] == 1, significa que se incluyó ese ingrediente i.
        // Si cromo[i] == 0, quiere decir que no se incluyó.
        if (cromo[i] == 1) cout << " " << ingredientes[i];
    }
    cout << endl;
}

// Fuerza bruta: cada número de 0 a 2^n - 1 representa una combinación distinta.
void mostrarPizzas(const char** ingredientes, int n) {
    int cromo[MAX];
    // Recorremos todas las combinaciones posibles.
    // 3 elementos -> 2^3 - 1 = 7 combinaciones.
    int combinaciones = pow(2, n);
    // ¿por qué base 2?: porque representa 2 estados
    //      -> 0: No se incluye el ingrediente
    //      -> 1: Se incluye el ingrediente
    // ¿por qué elevado a la 3?: porque hay 3 elementos

    for (int i = 0; i < combinaciones; i++) {
        cargaBin(i, cromo, n);
        imprimirCombinacion(i, ingredientes, cromo, n);
    }

    cout << "Total de combinaciones: " << combinaciones << endl;
}

int main() {
    const char* ingredientes[] = {"Tocino", "Aceitunas", "Queso"};
    int n = sizeof(ingredientes) / sizeof(char*);
    mostrarPizzas(ingredientes, n);
    return 0;
}
