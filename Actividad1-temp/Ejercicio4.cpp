#include <iostream>
#include <string>
using namespace std;

int main() {
    string nombres[5];
    double cal[5][3];
    double promedios[5];
    int aprobados = 0, reprobados = 0;
    double sumaGrupo = 0;
    
    for (int i = 0; i < 5; i++) {
        cout << "\n--- Estudiante " << i+1 << " ---";
        cout << "\nNombre: ";
        cin >> nombres[i];
        double suma = 0;
        for (int j = 0; j < 3; j++) {
            cout << "Calificación " << j+1 << ": ";
            cin >> cal[i][j];
            suma += cal[i][j];
        }
        promedios[i] = suma / 3;
        sumaGrupo += promedios[i];
    }
    
    cout << "\n--- REPORTE FINAL ---";
    for (int i = 0; i < 5; i++) {
        string resultado = (promedios[i] >= 7) ? "Aprobado" : "Reprobado";
        if (promedios[i] >= 7) aprobados++; else reprobados++;
        cout << "\n" << nombres[i] << " | " << cal[i][0] << " " << cal[i][1] << " " << cal[i][2]
             << " | Promedio: " << promedios[i] << " | " << resultado;
    }
    cout << "\nAprobados: " << aprobados;
    cout << "\nReprobados: " << reprobados;
    cout << "\nPromedio general del grupo: " << sumaGrupo / 5;
    return 0;
}