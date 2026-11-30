#include <iostream>
using namespace std;

double CalcularPromedio(double c1, double c2, double c3) {
    // ERROR 1 IDENTIFICADO:
    // CLASIFICACION: Error Logico - Error de Calculo
    // DESCRIPCION: Divide entre 2 en vez de entre 3, el promedio sale al doble
    return (c1 + c2 + c3) / 2;
}

string DeterminarResultado(double promedio) {
    // ERROR 2 IDENTIFICADO:
    // CLASIFICACION: Error Logico - Error de Condicion / Comparacion
    // DESCRIPCION: Usa > en vez de >=, el 7 sale como Reprobado y deberia ser Aprobado
    if (promedio > 7) {
        return "Aprobado";
    }
    else {
        return "Reprobado";
    }
}

void MostrarReporte(double promedio, string resultado) {
    cout << "Promedio: " << promedio << endl;
    cout << "Resultado: " << resultado << endl;
}

int main() {
    double c1, c2, c3;
    cout << "Ingresa calificacion 1: ";
    cin >> c1;
    cout << "Ingresa calificacion 2: ";
    cin >> c2;
    cout << "Ingresa calificacion 3: ";
    cin >> c3;

    // ERROR 3 IDENTIFICADO:
    // CLASIFICACION: Error Logico - Error de Validacion / Omision
    // DESCRIPCION: Falta la validacion de 0 a 10
    // El programa acepta 11, 20 o -5 y aun asi calcula el promedio
    // DEBERIA TENER: if (c1 < 0 || c1 > 10 || c2 < 0 || c2 > 10 || c3 < 0 || c3 > 10)

    double promedio = CalcularPromedio(c1, c2, c3);
    string resultado = DeterminarResultado(promedio);
    MostrarReporte(promedio, resultado);
    return 0;
}