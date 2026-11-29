#include <iostream>
#include <string>
using namespace std;

int main() {
    string producto;
    double precio, subtotal, totalVentas = 0;
    int cantidad, totalUnidades = 0, contadorVentas = 0;
    double mayorVenta = 0, menorVenta = 999999;
    string prodMayor, prodMenor;
    char respuesta;
    
    do {
        cout << "\n--- NUEVA VENTA ---";
        cout << "\nNombre del producto: ";
        cin >> producto;
        cout << "Precio unitario: $";
        cin >> precio;
        cout << "Cantidad vendida: ";
        cin >> cantidad;
        
        subtotal = precio * cantidad;
        totalVentas += subtotal;
        totalUnidades += cantidad;
        contadorVentas++;
        
        if (subtotal > mayorVenta) { mayorVenta = subtotal; prodMayor = producto; }
        if (subtotal < menorVenta) { menorVenta = subtotal; prodMenor = producto; }
        
        cout << "Subtotal: $" << subtotal;
        cout << "\n¿Desea registrar otra venta? (s/n): ";
        cin >> respuesta;
    } while (respuesta == 's' || respuesta == 'S');
    
    cout << "\n--- RESUMEN DEL DÍA ---";
    cout << "\nProductos diferentes vendidos: " << contadorVentas;
    cout << "\nTotal de unidades vendidas: " << totalUnidades;
    cout << "\nImporte total de ventas: $" << totalVentas;
    cout << "\nVenta de mayor importe: " << prodMayor << " ($" << mayorVenta << ")";
    cout << "\nVenta de menor importe: " << prodMenor << " ($" << menorVenta << ")";
    cout << "\nPromedio de importe por venta: $" << totalVentas / contadorVentas;
    return 0;
}