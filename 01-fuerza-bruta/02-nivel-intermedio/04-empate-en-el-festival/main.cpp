#include <iostream>
#include <cmath>
using namespace std;

struct Banda{
    int duracion;
    int publico;
};

// Convierte el número a base 2: 1 si la banda se presenta, 0 si no.
void cargaBin(int numero, int* cromo, int n) {
    for (int i = 0; i < n; i++) {
        cromo[i] = numero % 2;
        numero /= 2;
    }
}

// Devuelve el público total, o -1 si la programación supera el tiempo disponible.
int calcularPublico(const Banda* bandas, const int* combinacion, int n, int tiempo) {
    int duracion = 0, publico = 0;
    for (int i = 0; i < n; i++) {
        if (combinacion[i] == 1) {
            duracion += bandas[i].duracion;
            publico += bandas[i].publico;
        }
    }
    if (duracion > tiempo) return -1;
    return publico;
}

// Primer recorrido: obtiene el mayor público posible.
int buscarPublicoMaximo(const Banda* bandas, int n, int tiempo) {
    int cromo[n];
    int total = (int)pow(2, n);
    int maximo = 0;

    for (int i = 0; i < total; i++) {
        cargaBin(i, cromo, n);
        int publico = calcularPublico(bandas, cromo, n, tiempo);
        if (publico > maximo) maximo = publico;
    }
    return maximo;
}

// Fuerza bruta en dos recorridos: para hallar el máximo y para encontrar
//  las combinaciones que lo alcanzan.
void mostrarProgramaciones(const Banda* bandas, int n, int tiempo) {
    // Primer recorrido: calculamos el máximo
    int maximo = buscarPublicoMaximo(bandas, n, tiempo);

    // Como el público es positivo, 0 indica que ninguna banda cabe en el tiempo.
    if (maximo == 0) {
        cout << "Ninguna banda puede presentarse" << endl;
        return;
    }

    // Segundo recorrido: contabilizamos las programaciones que lo alcanzan.
    int cromo[n];
    int total = (int)pow(2, n);
    int cant = 0; // cantidad de programaciones

    cout << "Publico maximo: " << maximo << endl;
    for (int numero = 0; numero < total; numero++) {
        cargaBin(numero, cromo, n);

        if (calcularPublico(bandas, cromo, n, tiempo) == maximo) {
            cant++;
            cout << "Programacion " << cant << ": bandas";
            for (int i = 0; i < n; i++) {
                if (cromo[i] == 1) cout << " " << i + 1;
            }
            cout << endl;
        }
    }
}

int main() {
    Banda bandas[] = {
        {30, 250},
        {40, 400},
        {50, 450},
        {60, 600}
    };
    int n = sizeof(bandas) / sizeof(Banda);
    int tiempo = 90;

    mostrarProgramaciones(bandas, n, tiempo);

    return 0;
}
