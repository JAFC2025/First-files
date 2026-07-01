#include <iostream>
#include <array>
#include <algorithm>
#include <cstdlib>
#include <ctime>

using namespace std;

constexpr size_t SIZE = 12;

// Genera números aleatorios en el arreglo
void fillArray(array<int, SIZE>& nums) {
    for (int& n : nums) {
        n = rand() % 100;
    }
}

// Muestra el contenido del arreglo
void printArray(const array<int, SIZE>& nums) {
    for (int n : nums) {
        cout << n << " ";
    }
    cout << endl;
}

int main() {
    srand(time(nullptr)); // Semilla aleatoria

    array<int, SIZE> nums;
    fillArray(nums);

    cout << "Arreglo generado:\n";
    printArray(nums);

    string opcion;
    cout << "\nDesea conocer el 'mayor' o 'menor' valor?: ";
    cin >> opcion;

    if (opcion == "mayor") {
        cout << "El mayor valor es: "
             << *max_element(nums.begin(), nums.end()) << endl;
    }
    else if (opcion == "menor") {
        cout << "El menor valor es: "
             << *min_element(nums.begin(), nums.end()) << endl;
    }
    else {
        cout << "Opción no válida." << endl;
    }

    return 0;
}