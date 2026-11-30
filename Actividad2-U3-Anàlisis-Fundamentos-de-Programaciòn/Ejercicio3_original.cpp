#include <iostream>
using namespace std;

double CalcularPromedio(double c1, double c2, double c3) {
    return (c1 + c2 + c3) / 2;
}

string DeterminarResultado(double promedio) {
    if (promedio > 7) {
        return "Aprobado";
    } else {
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

    double promedio = CalcularPromedio(c1, c2, c3);
    string resultado = DeterminarResultado(promedio);
    MostrarReporte(promedio, resultado);
    return 0;
}