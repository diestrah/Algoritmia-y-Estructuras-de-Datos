#include <iostream>
#include <cmath>
using namespace std;

#define MAX_TURNOS 3

struct Trabajo{
    int horas;
    int pago;
};

// Convierte el número a base m + 1, pues cada trabajo tiene m + 1 opciones:
// 0 si queda sin atender, o el número del turno (de 1 a m) en que se realiza.
void cambioDeBase(int numero, int* cromo, int n, int m) {
    for (int i = 0; i < n; i++) {
        cromo[i] = numero % (m + 1);
        numero /= m + 1;
    }
}

// Calcula las horas ocupadas de cada turno y el pago total.
// La posición 0 de horas acumula los trabajos sin atender.
void calcularHorasYPago(const Trabajo* trabajos, const int* cromo, int n, int m,
                        int* horas, int& pago) {
    for (int j = 0; j <= m; j++) horas[j] = 0;
    pago = 0;

    for (int i = 0; i < n; i++) {
        horas[cromo[i]] += trabajos[i].horas;
        if (cromo[i] != 0) pago += trabajos[i].pago;
    }
}

// Verifica que ningún turno supere su duración. La posición 0 no es un turno.
bool respetaDuraciones(const int* horas, const int* duraciones, int m) {
    for (int j = 1; j <= m; j++) {
        if (horas[j] > duraciones[j - 1]) return false;
    }
    return true;
}

// Muestra los trabajos asignados a un destino: un turno, o 0 si no se atienden.
void imprimirAsignados(const int* cromo, int n, int destino) {
    bool hayTrabajos = false;
    for (int i = 0; i < n; i++) {
        if (cromo[i] == destino) {
            cout << " " << i + 1;
            hayTrabajos = true;
        }
    }
    if (!hayTrabajos) cout << " ninguno";
    cout << endl;
}

// Fuerza bruta: evaluamos los (m + 1)^n cromos y conservamos el mejor válido.
void repartirTrabajos(const Trabajo* trabajos, int n, const int* duraciones, int m) {
    int cromo[n];
    int horas[MAX_TURNOS + 1];
    int total = (int)pow(m + 1, n);

    int mejorNumero = 0, mejorPago = 0;
    int pago;

    for (int i = 0; i < total; i++) {
        cambioDeBase(i, cromo, n, m);
        calcularHorasYPago(trabajos, cromo, n, m, horas, pago);

        if (respetaDuraciones(horas, duraciones, m) && pago > mejorPago) {
            mejorNumero = i;
            mejorPago = pago;
        }
    }

    // Reconstruimos el mejor cromo y lo imprimimos.
    cambioDeBase(mejorNumero, cromo, n, m);
    calcularHorasYPago(trabajos, cromo, n, m, horas, pago);

    for (int j = 1; j <= m; j++) {
        cout << "Turno " << j << " (" << horas[j] << "/" << duraciones[j - 1] << " horas):";
        imprimirAsignados(cromo, n, j);
    }
    cout << "Sin atender:";
    imprimirAsignados(cromo, n, 0);
    cout << "Pago maximo: " << pago << endl;
}

int main() {
    Trabajo trabajos[] = {
        {4, 40},
        {3, 25},
        {5, 55},
        {2, 15},
        {6, 70},
        {3, 28}
    };
    int n = sizeof(trabajos) / sizeof(Trabajo);

    int duraciones[] = {8, 7};
    int m = sizeof(duraciones) / sizeof(int);

    repartirTrabajos(trabajos, n, duraciones, m);

    return 0;
}
