#include <iostream>
using namespace std;

int main() {
    int num, positivos = 0, negativos = 0, ceros = 0;
    int mayor, menor, suma = 0;
    
    for (int i = 1; i <= 10; i++) {
        cout << "Número " << i << ": ";
        cin >> num;
        suma += num;
        if (num > 0) positivos++;
        else if (num < 0) negativos++;
        else ceros++;
        if (i == 1) { mayor = num; menor = num; }
        if (num > mayor) mayor = num;
        if (num < menor) menor = num;
    }
    cout << "\nPositivos: " << positivos;
    cout << "\nNegativos: " << negativos;
    cout << "\nIguales a cero: " << ceros;
    cout << "\nNúmero mayor: " << mayor;
    cout << "\nNúmero menor: " << menor;
    cout << "\nPromedio: " << (double)suma / 10;
    return 0;
}