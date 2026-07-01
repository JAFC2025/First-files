#include <iostream>
#include <cmath>

using namespace std;

bool esPrimo (int number){
    if (number < 2) return false;
    for (int i = 2; i*i <= number; i++){
        if (number%i == 0) return false;
    }
    return true;
}
int main (){

    int number; cin >> number;
    cout << (esPrimo(number) ? "Si" : "No");
    return 0;
}