#include <iostream> // BIEN: Libreria para usar cout y cin
using namespace std; // BIEN: Para no escribir std:: a cada rato

double CalcularPromedio(double c1, double c2, double c3) { // BIEN: Crea la funcion para calcular el promedio
    return (c1 + c2 + c3) / 3; // CORREGIDO: Ahora divide entre 3, antes dividia entre 2 y salia el doble
} // BIEN: Cierra la funcion

string DeterminarResultado(double promedio) { // BIEN: Crea la funcion para decir si aprobo o reprobo
    if (promedio >= 7) { // CORREGIDO: Ahora usa >=, antes usaba solo > y el 7 salia como Reprobado
        return "Aprobado"; // BIEN: Si es 7 o mas, regresa Aprobado
    } else { // BIEN: Si no se cumple lo de arriba, entra aqui
        return "Reprobado"; // BIEN: Regresa Reprobado
    } // BIEN: Cierra el else
} // BIEN: Cierra la funcion

void MostrarReporte(double promedio, string resultado) { // BIEN: Crea la funcion para mostrar el resultado
    cout << "Promedio: " << promedio << endl; // BIEN: Muestra el promedio en pantalla
    cout << "Resultado: " << resultado << endl; // BIEN: Muestra Aprobado o Reprobado
} // BIEN: Cierra la funcion

int main() { // BIEN: Aqui empieza el programa principal
    double c1, c2, c3; // BIEN: Declara las 3 calificaciones
    cout << "Ingresa calificacion 1: "; // BIEN: Pide la calificacion 1
    cin >> c1; // BIEN: Guarda la calificacion 1
    cout << "Ingresa calificacion 2: "; // BIEN: Pide la calificacion 2
    cin >> c2; // BIEN: Guarda la calificacion 2
    cout << "Ingresa calificacion 3: "; // BIEN: Pide la calificacion 3
    cin >> c3; // BIEN: Guarda la calificacion 3

    if (c1 < 0 || c1 > 10 || c2 < 0 || c2 > 10 || c3 < 0 || c3 > 10) { // CORREGIDO: Valida que sean de 0 a 10, antes no tenia esto y aceptaba 11 o -1
        cout << "Calificacion invalida" << endl; // BIEN: Avisa que la calificacion no es valida
    } else { // BIEN: Si las calificaciones si son validas, entra aqui
        double promedio = CalcularPromedio(c1, c2, c3); // BIEN: Llama a la funcion para calcular el promedio
        string resultado = DeterminarResultado(promedio); // BIEN: Llama a la funcion para ver si aprobo
        MostrarReporte(promedio, resultado); // BIEN: Llama a la funcion para mostrar todo
    } // BIEN: Cierra el else
    return 0; // BIEN: Termina el programa sin errores
} // BIEN: Cierra el main