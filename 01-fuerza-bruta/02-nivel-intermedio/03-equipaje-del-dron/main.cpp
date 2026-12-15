#include <iostream>
#include <cmath>
using namespace std;

struct Paquete{
    int peso;
    int valor;
};

void cargaBin(int numero, int* cromo, int n) {
    for (int i = 0; i < n; i++) {
        cromo[i] = numero % 2;
        numero /= 2;
    }
}

void calcularPesoYValor(const Paquete* paquetes, const int* cromo, int n,
                        int& peso, int& valor) {
    peso = 0;
    valor = 0;
    for (int i = 0; i < n; i++) {
        if (cromo[i] == 1) {
            peso += paquetes[i].peso;
            valor += paquetes[i].valor;
        }
    }
}

void elegirPaquetes(const Paquete* paquetes, int n, int pesoMax) {
    int cromo[n];
    int total = (int)pow(2, n);

    int mejorCombinacion = 0, mejorValor = 0;
    int peso, valor;

    for (int i = 0; i < total; i++) {
        cargaBin(i, cromo, n);
        calcularPesoYValor(paquetes, cromo, n, peso, valor);

        // Verificamos si el peso es válido y luego si su valor es mejor.
        if (peso <= pesoMax && valor > mejorValor) {
            mejorCombinacion = i;
            mejorValor = valor;
        }
    }

    // Como los valores son positivos, 0 indica que no llevó ningún paquete.
    if (mejorValor == 0) {
        cout << "Ningun paquete puede ser transportado" << endl;
        return;
    }

    // Reconstruimos la mejor combinación a partir de su número.
    cargaBin(mejorCombinacion, cromo, n);
    calcularPesoYValor(paquetes, cromo, n, peso, valor);

    cout << "Paquetes elegidos:";
    for (int i = 0; i < n; i++) {
        if (cromo[i] == 1) cout << " " << i + 1;
    }
    cout << "\nPeso total: " << peso << endl;
    cout << "Valor total: " << valor << endl;
}

int main() {
    Paquete paquetes[] = {
        {6, 30},
        {5, 24},
        {5, 23},
        {3, 9},
        {1, 2}
    };
    int n = sizeof(paquetes) / sizeof(Paquete);
    int pesoMax = 10;

    elegirPaquetes(paquetes, n, pesoMax);

    return 0;
}
