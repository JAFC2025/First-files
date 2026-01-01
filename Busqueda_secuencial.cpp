#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;


void Llenar_matriz(int Matriz[7][7]) {
    int valores = 0;

    for (int i = 0; i < 7; i++) {
        for (int j = 0; j < 7; j++) {
            valores = rand() % 100;
            Matriz[i][j] = valores;   
        }
    }
}
void Busqueda_secuencial(int Matriz[7][7], int Respuesta) {//Procedimiento de busqueda secuencial en una matriz con respecto a Matriz y Respuesta

    for (int i = 0; i < 7; i++) {
        for (int j = 0; j < 7; j++) {
            cout << Matriz[i][j] << " ";// Imprimo la matriz para que el usuario vea los numeros generados por la funcion "llenar_matriz"
        }
        cout << "\n";
    }
    for (int i = 0; i < 7; i++) {
        for (int j = 0; j < 7; j++) {
            if (Matriz[i][j] == Respuesta) {// Si nuestra respuesta es igual a algun numero dentro de la matriz
                cout << "\nEl numero " << Respuesta << " si se encuentra en la matriz en la posicion [" << i << "][" << j << "]\n";// Imprimir la posicion en donde se encuentra el resultado si es que se encuentra dentro de la matriz
                return;
            }
        }
    }
        cout << "El numero " << Respuesta << " no se encuentra en la matriz.\n";//Si no se encuentra el numero dentro de la matriz
        return;    
}

int main () {

    srand(time(NULL));
    int Matriz[7][7];
    int Respuesta;

    cout << "Que numero cree usted que esta en la matriz?" << "\n";
    cin >> Respuesta;// El usuario ingresa el numero que cree que esta en la matriz

    Llenar_matriz(Matriz);
    Busqueda_secuencial(Matriz, Respuesta);
    return 0;
}