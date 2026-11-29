
#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

// PROTOTIPOS DE FUNCIONES
void SolicitarDatos(string nombres[], float c1[], float c2[], float c3[]);
float CalcularPromedio(float c1, float c2, float c3);
string DeterminarResultado(float promedio);
void MostrarReporte(string nombres[], float promedios[], string resultados[]);

// ALGORITMO PRINCIPAL
int main()
{

    // DECLARACION DE ARREGLOS
    string nombres[3];
    float c1[3], c2[3], c3[3];
    float promedios[3];
    string resultados[3];

    // PRIMER CICLO: CAPTURAR Y PROCESAR DATOS
    for (int i = 0; i < 3; i++)
    {

        cout << "\n===== REGISTRO DEL ALUMNO " << i + 1 << " =====\n";

        SolicitarDatos(nombres, c1, c2, c3);

        promedios[i] = CalcularPromedio(c1[i], c2[i], c3[i]);

        resultados[i] = DeterminarResultado(promedios[i]);
    }

    // SEGUNDO CICLO: MOSTRAR LOS TRES REPORTES
    MostrarReporte(nombres, promedios, resultados);

    return 0;
}

// FUNCION PARA SOLICITAR DATOS
void SolicitarDatos(string nombres[], float c1[], float c2[], float c3[])
{

    static int i = 0;

    cout << "Ingrese el nombre del estudiante: ";
    getline(cin >> ws, nombres[i]);

    cout << "Ingrese la primera calificacion: ";
    cin >> c1[i];

    cout << "Ingrese la segunda calificacion: ";
    cin >> c2[i];

    cout << "Ingrese la tercera calificacion: ";
    cin >> c3[i];

    i++;
}

// FUNCION PARA CALCULAR EL PROMEDIO
float CalcularPromedio(float c1, float c2, float c3)
{

    float promedio;

    promedio = (c1 + c2 + c3) / 3;

    return promedio;
}

// FUNCION PARA DETERMINAR EL RESULTADO
string DeterminarResultado(float promedio)
{

    string resultado;

    if (promedio >= 7)
    {
        resultado = "APROBADO";
    }
    else
    {
        resultado = "REPROBADO";
    }

    return resultado;
}

// FUNCION PARA MOSTRAR LOS REPORTES
void MostrarReporte(string nombres[], float promedios[], string resultados[])
{

    cout << "\n\n========== REPORTES DE CALIFICACIONES ==========\n";

    for (int i = 0; i < 3; i++)
    {

        cout << fixed << setprecision(2);

        cout << "\n===== REPORTE DE CALIFICACIONES =====\n";
        cout << "Estudiante: " << nombres[i] << endl;
        cout << "Promedio: " << promedios[i] << endl;
        cout << "Resultado: " << resultados[i] << endl;
        cout << "=====================================\n";
    }
}
