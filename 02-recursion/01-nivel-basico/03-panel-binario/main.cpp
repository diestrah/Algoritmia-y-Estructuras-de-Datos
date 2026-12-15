#include <iostream>
using namespace std;

/*
 * Explicación complejidad:
 * Tiempo O(log n): Como cada llamada divide al número entre 2,
 * hay log2(n) + 1 llamadas -> O(log n)
 * Espacio O(log n): Para imprimir el primer bit, se debe llegar al caso base.
 * Esto causa que haya O(log n) llamadas apiladas.
*/
void panelBinario(int numero) {
    // Caso base: 0 y 1 se representan con un solo bit
    if (numero < 2) {
        cout << numero;
        return;
    }

    // Accedemos a los bits más significativos
    panelBinario(numero / 2);

    // Y al regresar, imprimimos el bit menos significativo de esta llamada
    cout << numero % 2;
}

int main() {
    int numero;
    cout << "Ingrese un numero: ";
    cin >> numero;

    cout << "En el panel: ";
    panelBinario(numero);
    cout << endl;

    return 0;
}