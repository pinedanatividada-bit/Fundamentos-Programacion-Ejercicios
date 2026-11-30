#include <iostream> // Bien, no tiene error
using namespace std; // Bien, no tiene error

int main() { // Bien, inicio del programa
    float c1, c2, c3, promedio; // Bien, declara las variables
    
    cout << "Calificacion 1: "; // Bien
    cin >> c1; // Bien
    
    cout << "Calificacion 2: "; // Bien
    cin >> c2; // Bien
    
    cout << "Calificacion 3: "; // Bien
    cin >> c3; // Bien
  
    promedio = c1 + c2 + c3 / 3; // ERROR 1: Falta parentesis. Solo divide c3/3. Debe ser (c1+c2+c3)/3
    
    cout << "Promedio: " << promedio << endl; // Bien, pero muestra el promedio mal por la linea anterior
    
    if (promedio > 7) { // ERROR 2: Dice > 7. Si sacas 7 te pone REPROBADO. Debe ser >= 7
        cout << "APROBADO"; // Bien
   
    }
    else { // Bien
        cout << "REPROBADO"; // Bien
    }
    
    return 0; // Bien
} // Bien, fin del programa