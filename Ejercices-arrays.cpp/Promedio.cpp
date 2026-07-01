#include <iostream>
/* Promedio de 8 notas almacenadas en un arreglo
Escribir un programa que permita al usuario ingresar 8 notas de estudiantes en un arreglo, luego calcule y muestre el promedio de esas notas.
*/
using namespace std;

void NotasAlmacenadas (){

    int Notas[8];

    for (int i = 0; i < 8; i++){
        cout << "Ingrese la nota " << i + 1 << ": ";
        cin >> Notas[i];
    }

    int suma = 0;
    for (int i = 0; i < 8; i++){
        suma += Notas[i];
    }
    cout << "El promedio de las notas es: " << double(suma) / 8 << endl;
}

int main () {

    NotasAlmacenadas();

    return 0;
}