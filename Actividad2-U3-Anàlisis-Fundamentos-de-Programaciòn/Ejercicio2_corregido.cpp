#include <iostream>
using namespace std;

int main() {
    float precio, subtotal, descuento, total;
    int cantidad;

    cout << "Precio del producto: ";
    cin >> precio;

    cout << "Cantidad: ";
    cin >> cantidad;

    if (precio <= 0 || cantidad <= 0) {
        cout << "Error: El precio y la cantidad deben ser mayores que 0";
        return 0;
    }

    subtotal = precio * cantidad;

    if (subtotal < 500) {
        descuento = 0;
    }
    else if (subtotal < 1000) {
        descuento = subtotal * 0.05;
    }
    else {
        descuento = subtotal * 0.10;
    }

    total = subtotal - descuento;

    cout << "\nSubtotal: $" << subtotal << endl;
    cout << "Descuento: $" << descuento << endl;
    cout << "Total a pagar: $" << total << endl;

    return 0;
}
