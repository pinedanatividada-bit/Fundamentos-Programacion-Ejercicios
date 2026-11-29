#include <iostream>
#include <string>
using namespace std;

// PROCEDIMIENTO 1: Solicitar datos
void SolicitarDatos(string &nombre, float &c1, float &c2, float &c3) {

    cout << "Ingrese el nombre del estudiante: ";
    getline(cin, nombre);

    cout << "Ingrese la primera calificacion: ";
    cin >> c1;

    cout << "Ingrese la segunda calificacion: ";
    cin >> c2;

    cout << "Ingrese la tercera calificacion: ";
    cin >> c3;
}

// FUNCION 1: Calcular promedio
float CalcularPromedio(float c1, float c2, float c3) {

    float promedio;

    promedio = (c1 + c2 + c3) / 3;

    return promedio;
}

// FUNCION 2: Determinar resultado
string DeterminarResultado(float promedio) {

    if (promedio >= 7) {
        return "APROBADO";
    }
    else {
        return "REPROBADO";
    }
}

// PROCEDIMIENTO 2: Mostrar reporte
void MostrarReporte(string nombre, float promedio, string resultado) {

    cout << "\n===== REPORTE DE CALIFICACIONES =====" << endl;
    cout << "Estudiante: " << nombre << endl;
    cout << "Promedio: " << promedio << endl;
    cout << "Resultado: " << resultado << endl;
    cout << "=====================================" << endl;
}

// ALGORITMO PRINCIPAL
int main() {

    string nombre, resultado;
    float c1, c2, c3, promedio;

    // Llamada al procedimiento para solicitar datos
    SolicitarDatos(nombre, c1, c2, c3);

    // Llamada a la funcion para calcular promedio
    promedio = CalcularPromedio(c1, c2, c3);

    // Llamada a la funcion para determinar resultado
    resultado = DeterminarResultado(promedio);

    // Llamada al procedimiento para mostrar resultados
    MostrarReporte(nombre, promedio, resultado);

    return 0;
}
