#include <iostream>
#include <string>
using namespace std;

int main() {
    string nombre, respuesta, prodMayor, prodMenor;
    string lista[100];
    double precio, subtotal;
    int cantidad, contador = 0, distintos = 0, totalUnidades = 0;
    double totalVentas = 0, mayor = 0, menor = 0;
    bool nuevo;

    do {
        cout << "Nombre del producto: ";
        cin >> nombre;
        do {
            cout << "Precio unitario: ";
            cin >> precio;
        } while (precio <= 0);
        do {
            cout << "Cantidad vendida: ";
            cin >> cantidad;
        } while (cantidad <= 0);

        subtotal = precio * cantidad;
        cout << "Subtotal: " << subtotal << endl;

        contador++;
        totalUnidades += cantidad;
        totalVentas += subtotal;

        // revisar si el producto ya estaba en la lista
        nuevo = true;
        for (int k = 0; k < distintos; k++) {
            if (lista[k] == nombre) nuevo = false;
        }
        if (nuevo && distintos < 100) {
            lista[distintos] = nombre;
            distintos++;
        }

        // en la primera venta mayor y menor son ese subtotal
        if (contador == 1 || subtotal > mayor) {
            mayor = subtotal;
            prodMayor = nombre;
        }
        if (contador == 1 || subtotal < menor) {
            menor = subtotal;
            prodMenor = nombre;
        }

        cout << "Desea registrar otra venta? (si/no): ";
        cin >> respuesta;
    } while (respuesta == "si" || respuesta == "Si");

    cout << "--- Reporte ---" << endl;
    cout << "Ventas registradas: " << contador << endl;
    cout << "Productos diferentes: " << distintos << endl;
    cout << "Total de unidades: " << totalUnidades << endl;
    cout << "Importe total: " << totalVentas << endl;
    cout << "Venta mayor: " << prodMayor << " con " << mayor << endl;
    cout << "Venta menor: " << prodMenor << " con " << menor << endl;
    cout << "Promedio por venta: " << totalVentas / contador << endl;

    return 0;
}