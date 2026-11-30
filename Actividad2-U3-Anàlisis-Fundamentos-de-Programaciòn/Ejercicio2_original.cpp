#include <iostream> // Libreria para usar cout y cin
using namespace std; // Para no poner std:: en cada linea

int main() { // Inicio del programa principal

    float precio, subtotal, descuento, total; // Variables con decimales

    int cantidad; // Variable entera para la cantidad

    cout << "Precio del producto: "; // Pide el precio
    cin >> precio; // Guarda el precio que escribe el usuario

    cout << "Cantidad: "; // Pide la cantidad
    cin >> cantidad; // Guarda la cantidad que escribe el usuario

    // ERROR 1: Suma en vez de multiplicar, debe ser precio * cantidad
    subtotal = precio + cantidad; // Calcula el subtotal MAL

    if (subtotal < 500) { // Si el subtotal es menor a 500
        descuento = 0; // No hay descuento, esta linea esta bien
    }
    else if (subtotal < 1000) { // Si el subtotal es de 500 a 999.99
        // ERROR 2: Pone 10% cuando debe ser 5%
        descuento = subtotal * 0.10; // Calcula el descuento MAL
    }
    else { // Si el subtotal es de 1000 en adelante
        // ERROR 3: Pone 5% cuando debe ser 10%
        descuento = subtotal * 0.05; // Calcula el descuento MAL
    }

    // ERROR 4: Suma el descuento en vez de restarlo, debe ser subtotal - descuento
    total = subtotal + descuento; // Calcula el total MAL

    cout << "\nSubtotal: $" << subtotal << endl; // Muestra el subtotal
    cout << "Descuento: $" << descuento << endl; // Muestra el descuento
    cout << "Total a pagar: $" << total << endl; // Muestra el total a pagar

    return 0; // Termina el programa sin errores

} // Fin del programa principal

// ERROR 5: Falta validar que precio y cantidad sean mayores que 0