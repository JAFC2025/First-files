#include<iostream>

using namespace std;

namespace triangulo{

    const int filas = 7;
    const int columnas = 13;

    char Arreglito[filas][columnas];

    //rellenar el arreglo con asteriscos 
    void triangular(){
        for (int i = 0; i < filas; i++){
            for (int j = 0; j < columnas; j++){
                if (i == filas - 1 || j == filas - 1 - i || j == filas - 1 + i)
                    Arreglito[i][j] = '#';
                else
                Arreglito[i][j] = ' ';
            }
        } 
    }   
}   

int main(){

    using namespace triangulo;

    triangular();
    for (int i = 0; i < filas; i++){
        for (int j = 0; j < columnas; j++){
            cout << Arreglito[i][j] << " ";
        }
        cout << "\n";
    }
    return 0;
}