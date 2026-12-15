#include <iostream>
#include <cmath>
using namespace std;

void cargaBin(int numero, int* cromo, int n) {
    for (int i = 0; i < n; i++) {
        cromo[i] = numero % 2;
        numero /= 2;
    }
}

int sumarCupones(const int* cupones, const int* combinacion, int n) {
    int suma = 0;
    for (int i = 0; i < n; i++) {
        if (combinacion[i] == 1) suma += cupones[i];
    }
    return suma;
}

void imprimirGrupo(const int* cupones, const int* cromo, int n) {
    for (int i = 0; i < n; i++) {
        if (cromo[i] == 1) cout << cupones[i] << " ";
    }
    cout << endl;
}

// Fuerza bruta: generamos todos los grupos y mostramos los que suman el monto exacto.
void buscarRecargas(const int* cupones, int n, int monto) {
    int cromo[n];
    int total = (int)pow(2, n);
    int cantGrupos = 0;

    cout << "Monto: " << monto << endl;
    for (int i = 0; i < total; i++) {
        cargaBin(i, cromo, n);

        if (sumarCupones(cupones, cromo, n) == monto) {
            imprimirGrupo(cupones, cromo, n);
            cantGrupos++;
        }
    }

    if (cantGrupos > 0) {
        cout << "Grupos encontrados: " << cantGrupos << endl;
    }
    else {
        cout << "No es posible realizar la recarga" << endl;
    }
}

int main() {
    int cupones[] = {5, 10, 15, 20, 25};
    int n = sizeof(cupones) / sizeof(int);
    int monto = 40;

    buscarRecargas(cupones, n, monto);

    return 0;
}
