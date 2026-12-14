#include <iostream>
#include <cstring>
using namespace std;

int buscarPatron(const char* melodia, int n,
                 const char* motivo, int m) {
    // Recorre cada letra de la melodía
    for (int i = 0; i < n - m + 1; i++) {
        // Recorre cada letra del motivo.
        for (int j = 0; j < m; j++) {
            // Si se llega a completar este bucle, encontramos el motivo.
            if (melodia[i + j] != motivo[j]) break;

            // devolvemos el inicio de la primera aparición.
            if (j == m - 1) return i;
        }
    }

    return -1;
}

int main() {
    char melodia[] = "DRMDRMFDRMFS";
    int n = strlen(melodia);

    char motivo[] = "DRMF";
    int m = strlen(motivo);

    int posMotivo = buscarPatron(melodia, n, motivo, m);

    cout << "Melodia: " << melodia << endl;
    cout << "Motivo: " << motivo << endl;
    if (posMotivo != -1) {
        cout << "El motivo comienza en la posicion " << posMotivo << endl;
    }
    else {
        cout << "El motivo no aparece en la melodia" << endl;
    }

    return 0;
}
