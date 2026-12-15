#include <iostream>
using namespace std;

// Tiempo O(n): se hacen n + 1 -> n llamadas (pisos n, n-1, ..., 1, 0)
// Espacio O(n): Para acceder al caso base, la pila de llamadas tiene
// n invocaciones.
void recorrerAscensor(int piso) {
    // Caso base: llegamos a la planta baja. Ahora el ascensor subirá.
    if (piso == 0) {
        cout << "[PB] ";
        return;
    }

    // Fase de ida: esta línea se ejecuta ANTES de bajar al piso inferior,
    // por eso los pisos salen en orden descendente n, n-1, ..., 1.
    cout << piso << " ";

    recorrerAscensor(piso - 1);

    // Fase de vuelta: esta línea espera a que termine la llamada anterior.
    // La llamada del piso 1 retorna primero, luego la del 2, etc.,
    // por eso los pisos salen en orden ascendente 1, 2, ..., n.
    cout << piso << " ";

    // Notar que la función de impresión es la misma, solo cambió la posición de
    // dónde se invocó. Una fue antes de la recursión y la otra después.
}

int main() {
    int pisos;

    while (true) {
        cout << "Ingrese el piso de partida (-1 para terminar): ";
        cin >> pisos;

        if (pisos == -1) break;

        // Si se ingresa un piso negativo, la recursión será infinita.
        if (pisos < 0) {
            cout << "Piso invalido." << endl << endl;
            continue;
        }

        recorrerAscensor(pisos);
        cout << endl << endl;
    }

    return 0;
}
