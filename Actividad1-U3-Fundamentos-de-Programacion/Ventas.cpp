#include <iostream>
#include <string>
using namespace std;

int main() {
    string nombre, respuesta, prodMayor, prodMenor;
    double precio, cantidad, subtotal;
    int contador = 0, totalUnidades = 0;
    double totalVentas = 0, mayor = 0, menor = 999999;
    
    do {
        cout << "Nombre del producto: ";
        cin >> nombre;
        cout << "Precio unitario: ";
        cin >> precio;
        cout << "Cantidad vendida: ";
        cin >> cantidad;
        
        subtotal = precio * cantidad;
        cout << "Subtotal: " << subtotal << endl;
        
        contador++;
        totalUnidades += cantidad;
        totalVentas += subtotal;
        
        if (subtotal > mayor) {
            mayor = subtotal;
            prodMayor = nombre;
        }
        if (subtotal < menor) {
            menor = subtotal;
            prodMenor = nombre;
        }
        
        cout << "Desea registrar otra venta? (si/no): ";
        cin >> respuesta;
    } while (respuesta == "si" || respuesta == "Si");
    
    cout << "--- Reporte ---" << endl;
    cout << "Productos diferentes: " << contador << endl;
    cout << "Total de unidades: " << totalUnidades << endl;
    cout << "Importe total: " << totalVentas << endl;
    cout << "Venta mayor: " << prodMayor << " con " << mayor << endl;
    cout << "Venta menor: " << prodMenor << " con " << menor << endl;
    cout << "Promedio por venta: " << totalVentas / contador << endl;
    
    return 0;
}