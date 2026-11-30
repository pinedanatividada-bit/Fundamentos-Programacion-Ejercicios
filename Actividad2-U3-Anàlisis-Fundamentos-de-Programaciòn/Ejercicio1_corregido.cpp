#include <iostream>
using namespace std;

int main() {
    float cal1, cal2, cal3, promedio;

    cout << "Calificacion 1: ";
    cin >> cal1;
    cout << "Calificacion 2: ";
    cin >> cal2;
    cout << "Calificacion 3: ";
    cin >> cal3;

    // CORRECCION DE OPERACION: Se agregaron parentesis
    // Antes: cal1 + cal2 + cal3 / 3 = 20.33
    // Ahora: (cal1 + cal2 + cal3) / 3 = 9
    promedio = (cal1 + cal2 + cal3) / 3;

    cout << "Promedio: " << promedio << endl;

    // CORRECCION DE CONDICION: La maestra pide 7 para aprobar
    if (promedio >= 7) {
        cout << "APROBADO" << endl;
    } else {
        cout << "REPROBADO" << endl;
    }

    return 0;
}
