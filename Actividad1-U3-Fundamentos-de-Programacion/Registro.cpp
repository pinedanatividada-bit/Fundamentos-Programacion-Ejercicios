#include <iostream>
#include <string>
using namespace std;

int main() {
    int aprobados = 0, reprobados = 0;
    string nombre;
    double cal1, cal2, cal3, promedio, sumaGeneral = 0;
    
    for (int i = 1; i <= 5; i++) {
        cout << "Estudiante " << i << endl;
        cout << "Nombre: ";
        cin >> nombre;
        cout << "Calificacion 1: ";
        cin >> cal1;
        cout << "Calificacion 2: ";
        cin >> cal2;
        cout << "Calificacion 3: ";
        cin >> cal3;
        
        promedio = (cal1 + cal2 + cal3) / 3;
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