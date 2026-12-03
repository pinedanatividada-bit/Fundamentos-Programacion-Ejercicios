#include <iostream>
#include <string>
using namespace std;

int main() {
    int aprobados = 0, reprobados = 0;
    string nombre;
    double cal, suma, promedio, sumaGeneral = 0;

    // for de afuera: los 5 alumnos
    for (int i = 1; i <= 5; i++) {
        cout << "Estudiante " << i << endl;
        cout << "Nombre: ";
        cin >> nombre;

        suma = 0;
        // for de adentro: las 3 calificaciones
        for (int j = 1; j <= 3; j++) {
            do {
                cout << "Calificacion " << j << " (0-10): ";
                cin >> cal;
            } while (cal < 0 || cal > 10);
            suma = suma + cal;
        }

        promedio = suma / 3;
        sumaGeneral = sumaGeneral + promedio;

        cout << "Nombre: " << nombre << endl;
        cout << "Promedio: " << promedio << endl;

        if (promedio >= 7) {
            cout << "Aprobado" << endl;
            aprobados++;
        } else {
            cout << "Reprobado" << endl;
            reprobados++;
        }
        cout << endl;
    }

    cout << "Aprobados: " << aprobados << endl;
    cout << "Reprobados: " << reprobados << endl;
    cout << "Promedio general: " << sumaGeneral / 5 << endl;

    return 0;
}