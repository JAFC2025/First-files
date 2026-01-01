#include <iostream>

using namespace std;

// Sumar dos matrices de 3x3

int Matriz_1[3][3] = {
    {1, 2, 3},
    {4, 5, 6},
    {7, 8, 9}
};

int Matriz_2[3][3] = {
    {3, 2, 7},
    {1, 5, 9},
    {4, 6, 2}
};

int suma[3][3];

void Sumar_matrices () {

    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            suma[i][j] = Matriz_1[i][j] + Matriz_2[i][j];

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cout << suma[i][j] << " ";
        }
        cout << endl;
    }
}

int main () {

    Sumar_matrices();
    
    return 0;
}