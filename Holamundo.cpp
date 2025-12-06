//Conversor de temperaturas de celsius a fareneheit a kelvin
#include <iostream>

int main (){

    using namespace std;

    int temperatura = 0, calvin = 273, fareneheit = 32;

    cout << "Ingrese la temperatura en celsiuous:";

    cin >> temperatura;

    cout << "La temperatura en fareneheit es: " << (temperatura * 9/5) + fareneheit << "°F" << endl;
    cout << "La temperatura en kelvin es: " << temperatura + calvin << "K" << endl;





    return 0;


}