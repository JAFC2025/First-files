
#include <iostream>
using namespace std;

void carrera_vallas() {

    typedef const int average;

    average distancia_total = 100; // Distancia total de la carrera en metros
    
    average num_vallas = 8;       // Número de vallas
    
    double punto_de_partida = 0;  // Punto de partida en metros

    double distancia_entre_vallas = distancia_total / (double)num_vallas; // Distancia entre cada valla

    while (punto_de_partida < distancia_total) {
        cout << "Siguiente valla a los " << punto_de_partida << " metros.\n"; 
        punto_de_partida += distancia_entre_vallas;
        
    }
    cout << "¡Carrera terminada!\n";

}


int main () { // Funcion para correr una carrrera de vallas en una distancia de 100 metros
   
    carrera_vallas();

    return 0;



}