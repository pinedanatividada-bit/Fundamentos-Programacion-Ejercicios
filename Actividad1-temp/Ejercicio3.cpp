#include <iostream>
#include <string>
using namespace std;

int main() {
    string nombre, carrera;
    int materias, opcion;
    double costoSinDescuento, descuento, total;
    
    cout << "Nombre del estudiante: ";
    getline(cin, nombre);
    cout << "\nCarreras:\n1. Redes\n2. Entornos Virtuales y Negocios Digitales\n3. Mecantronica\nElige: ";
    cin >> opcion;
    
    if (opcion == 1) carrera = "Redes";
    else if (opcion == 2) carrera = "Entornos Virtuales y Negocios Digitales";
    else carrera = "Mecantronica";
    
    cout << "Número de materias inscritas: ";
    cin >> materias;
    
    costoSinDescuento = materias * 350;
    
    if (materias >= 1 && materias <= 3) descuento = 0;
    else if (materias >= 4 && materias <= 5) descuento = costoSinDescuento * 0.10;
    else descuento = costoSinDescuento * 0.15;
    
    total = costoSinDescuento - descuento;
    
    cout << "\nNombre: " << nombre;
    cout << "\nCarrera: " << carrera;
    cout << "\nMaterias: " << materias;
    cout << "\nCosto sin descuento: $" << costoSinDescuento;
    cout << "\nDescuento aplicado: $" << descuento;
    cout << "\nTotal a pagar: $" << total;
    return 0;
}