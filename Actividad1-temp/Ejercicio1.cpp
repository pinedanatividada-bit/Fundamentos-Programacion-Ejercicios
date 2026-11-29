#include <iostream>
#include <string>
using namespace std;

int main() {
    string nombre;
    double horas, pagoHora, sueldoNormal, horasExtras, sueldoTotal;
    
    cout << "Nombre del trabajador: ";
    getline(cin, nombre);
    cout << "Horas trabajadas: ";
    cin >> horas;
    cout << "Pago por hora: $";
    cin >> pagoHora;
    
    if (horas <= 40) {
        sueldoTotal = horas * pagoHora;
        cout << "\nNombre: " << nombre;
        cout << "\nHoras trabajadas: " << horas;
        cout << "\nSueldo total: $" << sueldoTotal;
    } else {
        sueldoNormal = 40 * pagoHora;
        horasExtras = (horas - 40) * pagoHora * 2;
        sueldoTotal = sueldoNormal + horasExtras;
        cout << "\nNombre: " << nombre;
        cout << "\nHoras trabajadas: " << horas;
        cout << "\nSueldo normal: $" << sueldoNormal;
        cout << "\nHoras extras: $" << horasExtras;
        cout << "\nSueldo total: $" << sueldoTotal;
    }
    return 0;
}