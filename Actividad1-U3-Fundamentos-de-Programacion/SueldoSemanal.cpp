#include <iostream>
#include <string>
using namespace std;

int main() {
    string nombre;
    float horas, pago, sueldo;

    cout << "Nombre: ";
    getline(cin, nombre);
    cout << "Horas trabajadas: ";
    cin >> horas;
    cout << "Pago por hora: $";
    cin >> pago;

    if (horas <= 40)
        sueldo = horas * pago;
    else
        sueldo = 40 * pago + (horas - 40) * pago * 2;

    cout << "\nTrabajador: " << nombre;
    cout << "\nHoras: " << horas;
    cout << "\nSueldo total: $" << sueldo << endl;
    return 0;
}
