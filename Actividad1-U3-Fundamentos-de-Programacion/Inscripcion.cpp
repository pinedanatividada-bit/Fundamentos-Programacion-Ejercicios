#include <iostream>
#include <string>
using namespace std;

int main() {
    string nombre, carrera;
    int materias, opcion;
    double costo, descuento, total;
    
    cout << "Nombre: ";
    cin >> nombre;
    
    cout << "1 Redes" << endl;
    cout << "2 Entornos Virtuales y Negocios Digitales" << endl;
    cout << "3 Mecatronica" << endl;
    cout << "Elige una opcion: ";
    cin >> opcion;
    
    switch(opcion) {
        case 1: carrera = "Redes"; break;
        case 2: carrera = "Entornos Virtuales y Negocios Digitales"; break;
        case 3: carrera = "Mecatronica"; break;
        default: carrera = "No valida"; break;
    }
    
    cout << "Numero de materias: ";
    cin >> materias;
    
    costo = materias * 350;
    
    if (materias >= 1 && materias <= 3) {
        descuento = 0;
    } else if (materias >= 4 && materias <= 5) {
        descuento = costo * 0.10;
    } else {
        descuento = costo * 0.15;
    }
    
    total = costo - descuento;
    
    cout << "--- Resultado ---" << endl;
    cout << "Nombre: " << nombre << endl;
    cout << "Carrera: " << carrera << endl;
    cout << "Materias: " << materias << endl;
    cout << "Costo: " << costo << endl;
    cout << "Descuento: " << descuento << endl;
    cout << "Total: " << total << endl;
    
    return 0;
}