#include <iostream>
#include <vector>

using namespace std;

bool Fizz (int n){
    if (n % 3 == 0) return true;
    return false;
}

bool Buzz (int n){
    if (n % 5 == 0) return true;
    return false;
}

bool FizzBuzz (int n){
    if (n % 3 == 0 && n % 5 == 0) return true;
    return false;
}

int main (){

    int Numeros = 100;

    for (int n = 0; n < 101; n++){
        if (FizzBuzz(n)){
            cout << "FizzBuzz";
        }
        else if(Buzz(n)){
            cout << "Buzz";
        }
        else if(Fizz(n)){
            cout << "Fizz";
        }
        else{
            cout << n;
        }
        cout << endl;
    }    
    return 0;
}