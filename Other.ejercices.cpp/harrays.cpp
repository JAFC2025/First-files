#include <iostream>

using namespace std;

int main (){
    /*Dado un numero de arreglo n, determinar su numero más alto y su posición 
    Si hay varios, reporta el primero*/
    cout << "Numero de elementos: ";
    int n; cin >> n;

    cout << "Elementos: ";
    int elementos[n];

    for (int i = 0; i < n; i++) cin >> elementos[i];
    int max = elementos[0];
    int pos = 0;
    for (int i = 1; i < n; i++){
        if(elementos[i] > max) max = elementos[i], pos = i;
    }
    cout << "Numero mayor: " << max << "\nPosicion: " << pos;

    return 0;
}