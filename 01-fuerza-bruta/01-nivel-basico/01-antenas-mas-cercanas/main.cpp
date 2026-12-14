#include <iostream>
#include <iomanip>
#include <climits>
#include <cmath>
using namespace std;

struct Antena{
    int x;
    int y;
};

void buscarMenorDistancia(Antena* antenas, int n) {
    double distanciaMin = INT_MAX;
    int antena1, antena2;

    for (int i = 0; i < n; i++) {
        // j empieza en i+1 para no volver a calcular distancias de antenas ya visitadas
        for (int j = i + 1; j < n; j++) {
            double distancia =
                pow(antenas[i].x - antenas[j].x, 2) +
                pow(antenas[i].y - antenas[j].y, 2);

            if (distancia < distanciaMin) {
                distanciaMin = distancia;
                antena1 = i + 1;
                antena2 = j + 1;
            }
        }
    }

    // Impresión de resultados:
    cout << setprecision(2) << fixed;
    cout << "Antenas mas cercanas: " << antena1 << " y " << antena2 << endl;
    cout << "Distancia: " << distanciaMin << endl;
}


int main() {
    Antena antenas[]{
        {1, 8},
        {6, 2},
        {9, 9},
        {4, 5},
        {7, 4},
        {2, 1}
    };
    int n = sizeof(antenas) / sizeof(Antena);
    buscarMenorDistancia(antenas, n);

    return 0;
}
