#include <iostream>
#include <cmath>
using namespace std;

#define MAX_EQUIPOS 8
#define MAX_EXPEDICIONES 3
#define MAX_REQUISITOS 3

struct Equipo{
    int peso;
    int utilidad;
    int cantRequisitos;
    int requisitos[MAX_REQUISITOS]; // números de los equipos, desde 1
};

// Convierte el número a base m + 1:
// 0 si se queda en el almacén, o el número de la expedición (de 1 a m).
void cambiarBase(int numero, int* cromo, int n, int m) {
    for (int i = 0; i < n; i++) {
        cromo[i] = numero % (m + 1);
        numero /= m + 1;
    }
}

void calcularCargaYUtilidad(const Equipo* equipos, const int* cromo, int n, int m,
                            int* cargas, int& utilidad) {
    for (int j = 0; j <= m; j++) cargas[j] = 0;
    utilidad = 0;

    for (int i = 0; i < n; i++) {
        cargas[cromo[i]] += equipos[i].peso;
        if (cromo[i] != 0) utilidad += equipos[i].utilidad;
    }
}

// Verifica que ninguna expedición supere su capacidad. El almacén no tiene límite.
bool respetaCapacidades(const int* cargas, const int* capacidades, int m) {
    for (int j = 1; j <= m; j++) {
        if (cargas[j] > capacidades[j - 1]) return false;
    }
    return true;
}

// Verifica que cada equipo enviado viaje con todos sus requisitos.
bool cumpleRequisitos(const Equipo* equipos, const int* cromo, int n) {
    for (int i = 0; i < n; i++) {
        // Si el equipo se queda en el almacén, sus requisitos no importan.
        if (cromo[i] == 0) continue;

        for (int j = 0; j < equipos[i].cantRequisitos; j++) {
            int requisito = equipos[i].requisitos[j] - 1;
            // No basta con que el requisito viaje: debe ir en la misma expedición.
            if (cromo[requisito] != cromo[i]) return false;
        }
    }
    return true;
}

// Muestra los equipos asignados a un destino: una expedición, o 0 para el almacén.
void imprimirAsignados(const int* cromo, int n, int destino) {
    bool hayEquipos = false;
    for (int i = 0; i < n; i++) {
        if (cromo[i] == destino) {
            cout << " " << i + 1;
            hayEquipos = true;
        }
    }
    if (!hayEquipos) cout << " ninguno";
    cout << endl;
}

// Fuerza bruta: evaluamos los (m + 1)^n cromos y conservamos el mejor válido.
void repartirEquipos(const Equipo* equipos, int n, const int* capacidades, int m) {
    int cromo[MAX_EQUIPOS];
    int cargas[MAX_EXPEDICIONES + 1];
    int total = (int)pow(m + 1, n);

    int mejorCombinacion = 0, mejorUtilidad = 0;
    int utilidad;

    for (int i = 0; i < total; i++) {
        // Generamos el cromo, los valores y luego verificamos los requisitos,
        cambiarBase(i, cromo, n, m);
        calcularCargaYUtilidad(equipos, cromo, n, m, cargas, utilidad);

        bool esValido = respetaCapacidades(cargas, capacidades, m) &&
            cumpleRequisitos(equipos, cromo, n);

        if (esValido && utilidad > mejorUtilidad) {
            mejorCombinacion = i;
            mejorUtilidad = utilidad;
        }
    }

    // Reconstruimos el mejor cromo a partir de su número y lo imprimimos.
    cambiarBase(mejorCombinacion, cromo, n, m);
    calcularCargaYUtilidad(equipos, cromo, n, m, cargas, utilidad);

    for (int j = 1; j <= m; j++) {
        cout << "Expedicion " << j << " (" << cargas[j] << "/" << capacidades[j - 1] << " kg):";
        imprimirAsignados(cromo, n, j);
    }
    cout << "En el almacen:";
    imprimirAsignados(cromo, n, 0);
    cout << "Utilidad maxima: " << utilidad << endl;
}

int main() {
    Equipo equipos[] = {
        {4, 10, 0, {}},
        {3, 35, 1, {1}},
        {5, 50, 0, {}},
        {2, 18, 1, {3}},
        {6, 45, 0, {}},
        {3, 22, 1, {4}}
    };
    int n = sizeof(equipos) / sizeof(equipos[0]);

    int capacidades[] = {10, 8};
    int m = sizeof(capacidades) / sizeof(capacidades[0]);

    repartirEquipos(equipos, n, capacidades, m);

    return 0;
}
