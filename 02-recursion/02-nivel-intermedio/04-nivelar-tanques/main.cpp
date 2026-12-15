#include <iostream>
#include <iomanip>
using namespace std;

#define N 3
#define M 3

void nivelar(int tanques[][M], int agregar[][M], int fila, int col,
    int& maximo, int& litrosTotales) {
    // Caso base: se recorrieron todas las filas.
    if (fila == N) return;

    // Caso base: se recorrieron todas las columnas de la fila -> pasamos a la siguiente fila.
    if (col == M) {
        nivelar(tanques, agregar, fila + 1, 0, maximo, litrosTotales);
        return;
    }

    // En la ida, hallaremos el máximo valor.
    if (tanques[fila][col] > maximo) maximo = tanques[fila][col];

    nivelar(tanques, agregar, fila, col + 1, maximo, litrosTotales);

    // En la vuelta, utilizamos este máximo para nivelar los tanques.
    agregar[fila][col] = maximo - tanques[fila][col];
    litrosTotales += agregar[fila][col];
}

int main() {
    int tanques[N][M] = {
        {4, 9, 2},
        {7, 1, 9},
        {3, 5, 6}
    };
    int agregar[N][M]{};

    int maximo = tanques[0][0];
    int litrosTotales = 0;
    nivelar(tanques, agregar, 0, 0, maximo, litrosTotales);

    cout << "Nivel maximo: " << maximo << endl;
    cout << "Litros por agregar:" << endl;

    for (int f = 0; f < N; f++) {
        for (int c = 0; c < M; c++) {
            if (c > 0) cout << " ";
            cout << setw(2) << agregar[f][c];
        }
        cout << endl;
    }

    cout << "Litros totales: " << litrosTotales << endl;
    return 0;
}
