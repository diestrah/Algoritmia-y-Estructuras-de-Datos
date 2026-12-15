#include <iostream>
#include <cmath>
using namespace std;

#define MAX_REQUISITOS 3

struct Modulo{
    int consumo;
    int rendimiento;
    int cantRequisitos;
    int requisitos[MAX_REQUISITOS];
};

void cargaBin(int numero, int* cromo, int n) {
    for (int i = 0; i < n; i++) {
        cromo[i] = numero % 2;
        numero /= 2;
    }
}

void calcularConsumoYRendimiento(const Modulo* modulos, const int* cromo, int n,
                                 int& consumo, int& rendimiento) {
    consumo = 0;
    rendimiento = 0;
    for (int i = 0; i < n; i++) {
        if (cromo[i] == 1) {
            consumo += modulos[i].consumo;
            rendimiento += modulos[i].rendimiento;
        }
    }
}

// Verifica que cada módulo elegido tenga todos sus requisitos en la combinación.
bool cumpleRequisitos(const Modulo* modulos, const int* cromo, int n) {
    for (int i = 0; i < n; i++) {
        // Si el módulo no fue elegido, sus requisitos no importan.
        if (cromo[i] == 0) continue;

        // Recorremos todos los requisitos del módulo
        for (int j = 0; j < modulos[i].cantRequisitos; j++) {
            int requisito = modulos[i].requisitos[j] - 1;
            // Si el cromo no incluye un módulo marcado como requisito,
            // retornará falso.
            if (cromo[requisito] == 0) return false;
        }
    }
    return true;
}

void elegirModulos(const Modulo* modulos, int n, int energia) {
    int cromo[n];
    int total = (int)pow(2, n);

    int mejorCombinacion = 0, mejorRendimiento = 0;
    int consumo, rendimiento;

    for (int i = 0; i < total; i++) {
        // Primero cargamos el cromo y calculamos los valores de consumo
        // y rendimiento. Luego validamos la combinación.
        cargaBin(i, cromo, n);
        calcularConsumoYRendimiento(modulos, cromo, n, consumo, rendimiento);

        bool esValida = consumo <= energia && cumpleRequisitos(modulos, cromo, n);

        if (esValida && rendimiento > mejorRendimiento) {
            mejorCombinacion = i;
            mejorRendimiento = rendimiento;
        }
    }

    // mejorRendimiento == 0 -> no se pudo instalar ningún módulo.
    if (mejorRendimiento == 0) {
        cout << "No es posible instalar ningun modulo" << endl;
        return;
    }

    // Reconstruimos e imprimimos la mejor combinación.
    cargaBin(mejorCombinacion, cromo, n);
    calcularConsumoYRendimiento(modulos, cromo, n, consumo, rendimiento);

    cout << "Modulos elegidos:";
    for (int i = 0; i < n; i++) {
        if (cromo[i] == 1) cout << " " << i + 1;
    }
    cout << endl;
    cout << "Consumo total: " << consumo << endl;
    cout << "Rendimiento total: " << rendimiento << endl;
}

int main() {
    Modulo modulos[] = {
        {30, 10, 0, {}},
        {20, 25, 1, {1}},
        {15, 12, 0, {}},
        {25, 40, 2, {1, 3}},
        {20, 30, 1, {3}},
        {10, 8, 0, {}}
    };
    int n = sizeof(modulos) / sizeof(Modulo);
    int energia = 70;

    elegirModulos(modulos, n, energia);

    return 0;
}
