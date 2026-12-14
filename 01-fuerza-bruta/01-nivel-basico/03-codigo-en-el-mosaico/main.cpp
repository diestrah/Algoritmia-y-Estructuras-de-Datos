#include <iostream>
using namespace std;

#define F 8
#define C 7
#define DIRECCIONES 4

// Verifica si el código empieza en (i, j) y avanza según (dirFila, dirCol).
bool buscar(int mosaico[F][C], const int* codigo, int n,
            int i, int j, int dirFila, int dirCol) {
    for (int k = 0; k < n; k++) {
        // Calculamos la fila y columna
        int fila = i + k * dirFila;
        int col = j + k * dirCol;

        // Verificamos los límites. Los últimos índices válidos son F - 1 y C - 1.
        if (fila < 0 || fila >= F || col < 0 || col >= C) break;

        // Si no coincide con el código, se termina la búsqueda.
        if (mosaico[fila][col] != codigo[k]) break;

        // Si coincidió el último dígito, se encontró el código.
        if (k == n - 1) return true;
    }
    return false;
}

void mensajeExito(int fila, int col, const char* direccion) {
    cout << "Codigo encontrado en la celda (" << fila << ", " << col <<
        "), direccion: " << direccion << endl;
}

// Fuerza bruta: probamos cada celda como inicio del código, en cada dirección.
void buscarCodigo(int mosaico[F][C], const int* codigo, int n) {
    // Definimos el arreglo de desplazamientos por {fila, columna}
    int direcciones[DIRECCIONES][2] = {{0, 1}, {1, 0}, {0, -1}, {-1, 0}};
    const char* nombres[DIRECCIONES] = {"derecha", "abajo", "izquierda", "arriba"};

    for (int i = 0; i < F; i++) {
        for (int j = 0; j < C; j++) {
            for (int k = 0; k < DIRECCIONES; k++) {
                if (buscar(mosaico, codigo, n, i, j, direcciones[k][0], direcciones[k][1])) {
                    mensajeExito(i, j, nombres[k]);
                    return;
                }
            }
        }
    }
    cout << "El codigo no se encuentra en el mosaico" << endl;
}

int main() {
    int mosaico[F][C] = {
        {4, 7, 1, 9, 3, 5, 2},
        {2, 3, 8, 5, 7, 1, 6},
        {6, 9, 3, 7, 2, 4, 8},
        {1, 1, 5, 4, 8, 6, 9},
        {8, 2, 9, 3, 5, 0, 7},
        {5, 0, 6, 1, 3, 9, 4},
        {3, 7, 4, 8, 2, 1, 5},
        {9, 6, 2, 0, 4, 7, 3},
    };
    int codigo[] = {5, 1, 2, 8};
    int n = sizeof(codigo) / sizeof(int);

    buscarCodigo(mosaico, codigo, n);

    return 0;
}
