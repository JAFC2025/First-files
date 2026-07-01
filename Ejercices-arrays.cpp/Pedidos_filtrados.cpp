#include<iostream>
#include<vector>
#include<algorithm>
#include<list>
#include<numeric>

using namespace std;
/*Un sistema recibe pedidos con montos.
Pedidos menores a cierto valor no se procesan*/

/*Dado un vector de pedidos:

Filtrar pedidos válidos

Mostrar pedidos rechazados

Calcular total procesado*/
void pedidos_no_procesados(const vector<int>& pedidos) {
    cout << "Pedidos rechazados (menores a 100): ";

    int pedidos_rechazados = count_if(pedidos.begin(), pedidos.end(), [](int x) { return x < 100; });
    cout << pedidos_rechazados;
    cout << endl;
    
}

void Pedidos_aceptados(vector<int>& pedidos, vector<int>& pedidos_validos) {
    cout << "Pedidos aceptados (mayores o iguales a 100): ";

    auto it = remove_if(pedidos.begin(), pedidos.end(), [](int x) { return x < 100; });
    back_insert_iterator<vector<int>> dest(pedidos_validos);
    copy(pedidos.begin(), it, dest);
    
    cout << "[ ";
    
    for (const auto& pedido : pedidos_validos) {
        cout << pedido << " ";
    }
    cout << "]" << endl;
}

void Total_procesado(vector<int>& pedidos_validos) {
    int total_procesado = accumulate(pedidos_validos.begin(), pedidos_validos.end(), 0);
    cout << "Total procesado: " << total_procesado << endl;
}

int main () {
    int total_de_pedidos = 0;


    cout << "Ingrese el total de pedidos: ";
    cin >> total_de_pedidos;

    vector<int> pedidos(total_de_pedidos);
    vector<int> pedidos_validos;

    for (int i = 0; i < total_de_pedidos; ++i){
        cout << "Ingrese el monto de cada uno: ";
        int monto_de_cada_pedido = 0;
        cin >> monto_de_cada_pedido;
        pedidos[i] = monto_de_cada_pedido;
    }    
    
    pedidos_no_procesados(pedidos);

    Pedidos_aceptados(pedidos, pedidos_validos);

    Total_procesado(pedidos_validos);

    return 0;

}