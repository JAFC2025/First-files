#include <iostream>

using namespace std;

int main(){

    cout << "Ingrese el numero de elementos: ";
    int n; cin >> n;

    int arr[n];
    for (int i = 0; i < n; i++){
        cout << "Ingrese los elemento " << i + 1 << ": ";
        cin >> arr[i];
    }
    for (int i = 0; i < n - 1; i++){
        for (int j = 0; j < n - 1; j++){
            if (arr[j] < arr[j + 1]){
                swap(arr[j], arr[j + 1]);
            }
        }
    }
    for (int i = 0; i < n; i++){
        cout << arr[i] << " ";
    }
    return 0;
}