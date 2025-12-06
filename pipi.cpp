#include <iostream>
#include <vector>

int main(){

    using namespace std;

    int numero;
    
    cout << "Ingrese un numero entero positivo: ";
    cin >> numero;

    // si numero tiene mas de 2 divisores entonces es compuesto
    //si numero solo tiene 2 divisores entonces es primo

    for (int i = 1; i <= numero/2; i++){

        double divisiones = numero / i;

        if (divisiones > 2 && numero % i == 0){
            cout << "El numero " << numero << " es compuesto.\n";
            return 0;


        
        }
        else{
            cout << "El numero " << numero << " es primo.\n";
        }     
    }

   


    return 0;

}