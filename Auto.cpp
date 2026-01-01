#include <iostream>
#include <algorithm>
#include <vector>
#include <list>
#include <array>

//Trabajas en un sistema que registra las ventas diarias de una tienda.

/*Dado un vector con montos de ventas:

Mostrar el total vendido

Calcular el promedio diario

Mostrar el día con mayor y menor venta

Contar cuántos días superaron cierto monto
*/

using namespace std;


int total_vendido(vector<int> ventas, double total) {
    total = 0;

    for(int n : ventas) {
        total += n;
    }
    return total;    
}
int main () {

    vector<int> ventas(5);

    cout << "Ingrese el monto de cada dia vendido de la tienda: " << endl;
    for (int i = 0; i < ventas.size(); i++) {
        cin >> ventas[i];
        
    }

    double total = total_vendido(ventas, 0);
    cout << "Total vendido: " << total << endl;
    cout << "Promedio diario: " << total / ventas.size() << endl;

    cout << "El dia con mayor venta: " << *max_element(ventas.begin(), ventas.end()) << endl;
    cout << "El dia con menor venta: " << *min_element(ventas.begin(), ventas.end()) << endl;
    cout << "Dias que superaron los 67 dolares:" << count_if(ventas.begin(), ventas.end(), [](int n){ return n > 67; }) << endl;

    return 0;
}