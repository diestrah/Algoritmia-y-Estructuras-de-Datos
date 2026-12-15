#include <iostream>
#include <iomanip>
using namespace std;

#define N 3
#define M 4

int inventariar(int mueble[][M], int fila, int col) {
    // Caso base: se recorrieron todas las filas.
    if (fila == N) return 0;

    // Caso base: se recorrieron todas las columnas de esa fila.
    // Aplicamos salto de línea y pasamos a la siguiente fila.
    if (col == M) {
        cout << endl;
        return inventariar(mueble, fila + 1, 0);
    }

    // Celda normal: imprimir y sumar con el resto.
    if (col > 0) cout << " ";
    cout << right << setw(3) << mueble[fila][col];

    // Retornamos la suma de elementos de la matriz.
    return mueble[fila][col] + inventariar(mueble, fila, col + 1);
}

int main() {
    int mueble[N][M] = {
        {5, 0, 12, 3},
        {7, 7, 1, 0},
        {2, 9, 4, 6}
    };

    cout << "Contenido del mueble:" << endl;
    int total = inventariar(mueble, 0, 0);
    cout << "Total de libros: " << total << endl;

    return 0;
}
