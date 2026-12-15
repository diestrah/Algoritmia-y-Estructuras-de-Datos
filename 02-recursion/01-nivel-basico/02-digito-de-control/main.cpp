#include <iostream>
using namespace std;

/*
 * Explicación complejidad:
 * Tiempo O(d): Como cada llamada divide al número entre 10,
 * hay log10(n) = d llamadas -> O(d)
 * Espacio O(d): Para tener la suma de los dígitos, se debe llegar al
 * caso base.Esto causa que haya O(log 10) = O(d) llamadas apiladas.
*/
int calcularValorDeControl(int numero) {
    // Caso base: el numero es 0 -> retornamos 0.
    if (numero == 0) return 0;

    // Calculamos el digito
    int digito = numero % 10;

    // Retornamos el último dígito + suma de los dígitos de n / 10.
    return digito + calcularValorDeControl(numero / 10);
}

int main() {
    int producto;
    cout << "Ingrese el codigo del producto: ";
    cin >> producto;
    cout << "Valor de control: " << calcularValorDeControl(producto) << endl;
    return 0;
}