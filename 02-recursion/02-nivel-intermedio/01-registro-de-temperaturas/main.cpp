#include <iostream>
using namespace std;

int registrarTemperaturas(const int* temperaturas, int n, int& maxTemp) {
    // Caso base: el índice es menor a 0.
    if (n < 0) return 0;

    // Extraemos la temperatura y actualizamos en caso sea mayor
    int temp = temperaturas[n];
    if (temp > maxTemp) maxTemp = temp;

    // Calculamos la suma: temperatura actual + restantes.
    return temp + registrarTemperaturas(temperaturas, n - 1, maxTemp);
}

int main() {
    int temperaturas[] = {18, 21, -3, 25, 25, 19, 20};
    int n = sizeof(temperaturas) / sizeof(temperaturas[0]);

    if (n == 0) return 0;

    int maxTemp = temperaturas[n - 1];
    int sumaTemp = registrarTemperaturas(temperaturas, n - 1, maxTemp);

    cout << "Suma de temperaturas: " << sumaTemp << endl;
    cout << "Temperatura maxima: " << maxTemp << endl;

    return 0;
}
