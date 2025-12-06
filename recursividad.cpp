#include <iostream>
#include <random>

using namespace std;

void Nombre(string n) {
    if (n.length() == 0) {
        return;
    } else {
        cout << n << endl;
        Nombre(n.substr(0, n.length() - 1));
    }
   
}

int main () {
    Nombre("Pedro");
    return 0;
}