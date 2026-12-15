#include <iostream>
#include <cmath>
using namespace std;

#define ESPECIALIDADES 3

struct Voluntario{
    int costo;
    int experiencia;
    int especialidad;
};

void cargaBin(int numero, int* cromo, int n) {
    for (int i = 0; i < n; i++) {
        cromo[i] = numero % 2;
        numero /= 2;
    }
}

// Calcula el costo y la experiencia total del equipo.
void calcularCostoYExperiencia(const Voluntario* voluntarios, const int* cromo, int n,
                               int& costo, int& experiencia) {
    costo = 0;
    experiencia = 0;
    for (int i = 0; i < n; i++) {
        if (cromo[i] == 1) {
            costo += voluntarios[i].costo;
            experiencia += voluntarios[i].experiencia;
        }
    }
}

// Verifica que haya al menos una persona de cada especialidad.
bool cubreEspecialidades(const Voluntario* voluntarios, const int* cromo, int n) {
    // Calculamos cuántos integrantes hay de cada especialidad.
    int cantidad[ESPECIALIDADES] = {};
    for (int i = 0; i < n; i++) {
        // Las especialidades empiezan en 1. Por ello, restamos 1.
        if (cromo[i] == 1) cantidad[voluntarios[i].especialidad - 1]++;
    }

    // Si alguna especialidad tiene 0 integrantes, retorna false.
    for (int i = 0; i < ESPECIALIDADES; i++) {
        if (cantidad[i] == 0) return false;
    }

    return true;
}

// Fuerza bruta: evaluamos todos los equipos y conservamos el mejor válido.
void formarEquipo(const Voluntario* voluntarios, int n, int presupuesto) {
    int cromo[n];
    int total = (int)pow(2, n);

    int mejorCombinacion = 0, mejorExperiencia = 0;
    int costo, experiencia;

    for (int i = 0; i < total; i++) {
        cargaBin(i, cromo, n);
        calcularCostoYExperiencia(voluntarios, cromo, n, costo, experiencia);

        // Un equipo es válido si respeta el presupuesto y cubre las especialidades.
        bool esValido = costo <= presupuesto &&
            cubreEspecialidades(voluntarios, cromo, n);

        if (esValido && experiencia > mejorExperiencia) {
            mejorCombinacion = i;
            mejorExperiencia = experiencia;
        }
    }

    // Como la experiencia es positiva, 0 indica que no hubo ningún equipo válido.
    if (mejorExperiencia == 0) {
        cout << "No es posible formar el equipo" << endl;
        return;
    }

    // Reconstruimos e imprimimos el mejor equipo.
    cargaBin(mejorCombinacion, cromo, n);
    calcularCostoYExperiencia(voluntarios, cromo, n, costo, experiencia);

    cout << "Equipo elegido:";
    for (int i = 0; i < n; i++) {
        if (cromo[i] == 1) cout << " " << i + 1;
    }
    cout << "\nCosto total: " << costo << endl;
    cout << "Experiencia total: " << experiencia << endl;
}

int main() {
    Voluntario voluntarios[] = {
        {30, 9, 1},
        {20, 5, 1},
        {25, 8, 3},
        {40, 12, 3},
        {15, 3, 2},
        {35, 7, 2}
    };
    int n = sizeof(voluntarios) / sizeof(voluntarios[0]);
    int presupuesto = 100;

    formarEquipo(voluntarios, n, presupuesto);

    return 0;
}
