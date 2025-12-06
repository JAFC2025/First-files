#include <iostream>

int main () {
    /*Una persona decide invertir 10,000 dolares en acciones de una empresa tecnologica que retorna un dividendo anual del 15%
    se reinvertira este dividendo por 5 años
    cual es el retorno de inversion al cabo de 5 años?  */

    double inversion_inicial;
    double tasa_dividendo = 15/100.0; // Convertir porcentaje a decimal
    double ganancia_anual = inversion_inicial * tasa_dividendo;
    int años = 5;


    std::cout << "Ingrese la cantidad inicial a invertir en dolares por 5 anos: ";
    std::cin >> inversion_inicial;

    for (int i = 0; i <= años; i++) {
        inversion_inicial += ganancia_anual;
        ganancia_anual = inversion_inicial * tasa_dividendo;
        
        // Recalcular ganancia anual con la nueva inversion
    }

    std::cout << "El retorno de inversion al cabo de 5 anos es: " << double(inversion_inicial) << " dolares.\n";

    return 0;
    
   

}