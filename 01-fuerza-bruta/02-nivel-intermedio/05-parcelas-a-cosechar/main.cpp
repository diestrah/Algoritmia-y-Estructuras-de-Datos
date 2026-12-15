#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

#define F 3
#define C 3

// Convierte el número a base 2: la idea es la misma que se vio anteriormente.
void cargaBin(int numero, int* cromo, int n) {
    for (int i = 0; i < n; i++) {
        cromo[i] = numero % 2;
        numero /= 2;
    }
}

// Calcula el agua utilizada y los kilos producidos por las parcelas elegidas.
void calcularAguaYKilos(int agua[F][C], int produccion[F][C], const int* cromo,
                        int& aguaTotal, int& kilos) {
    aguaTotal = 0;
    kilos = 0;
    for (int k = 0; k < F * C; k++) {
        if (cromo[k] == 1) {
            // Las parcelas se numeran fila por fila, y cada fila tiene C parcelas:
            // el cociente indica la fila y el residuo, la columna.
            int fila = k / C;
            int col = k % C;
            aguaTotal += agua[fila][col];
            kilos += produccion[fila][col];
        }
    }
}

void imprimirCosecha(int produccion[F][C], const int* cromo) {
    // Recorremos las filas
    for (int i = 0; i < F; i++) {
        // Recorremos las columnas
        for (int j = 0; j < C; j++) {
            // Parcela = n°columnas * fila_seleccionada + columna_seleccionada
            int k = i * C + j;
            // si cromo[k]==0, se reflejará en la cosecha
            cout << setw(4) << produccion[i][j] * cromo[k];
        }
        cout << endl;
    }
}

// Fuerza bruta: evaluamos todas las elecciones de parcelas y conservamos la mejor válida.
void elegirParcelas(int agua[F][C], int produccion[F][C], int aguaMax) {
    int cromo[F * C];
    int total = (int)pow(2, F * C);

    int mejorCombinacion = 0, mejorKilos = 0;
    int aguaTotal, kilos;

    for (int i = 0; i < total; i++) {
        cargaBin(i, cromo, F * C);
        calcularAguaYKilos(agua, produccion, cromo, aguaTotal, kilos);

        // Si el agua utilizada se encuentra dentro de los límites y
        // los kilos de cosecha son mejores, actualizamos los valores.
        if (aguaTotal <= aguaMax && kilos > mejorKilos) {
            mejorCombinacion = i;
            mejorKilos = kilos;
        }
    }

    // Reconstruimos la mejor elección y la imprimimos.
    cargaBin(mejorCombinacion, cromo, F * C);
    calcularAguaYKilos(agua, produccion, cromo, aguaTotal, kilos);

    cout << "Produccion maxima: " << kilos << endl;
    cout << "Agua utilizada: " << aguaTotal << endl;
    imprimirCosecha(produccion, cromo);
}

int main() {
    int agua[F][C] = {
        {4, 3, 5},
        {2, 6, 3},
        {5, 4, 2}
    };
    int produccion[F][C] = {
        {20, 18, 30},
        {8, 33, 10},
        {24, 26, 9}
    };
    int aguaMax = 15;

    elegirParcelas(agua, produccion, aguaMax);

    return 0;
}
