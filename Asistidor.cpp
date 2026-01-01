#include<iostream>
#include<vector>
#include<algorithm>
#include<list>
#include<numeric>

using namespace std;
//Un sistema guarda si un empleado asistió (true) o no (false).
/*Dado un vector de asistencias:

Contar asistencias y ausencias

Verificar si todos asistieron

Verificar si alguien faltó
*/

int main () {
    int total_de_empleados = 0;
    cout << "Ingrese el total de empleados: ";
    cin >> total_de_empleados;

    vector<bool> asistencias(total_de_empleados);

    cout << "Ingrese las asistencias (1 para asistio, 0 para no asistio): ";
    for (int i = 0; i < total_de_empleados; ++i) {
        int valor;
        cin >> valor;
        asistencias[i] = (valor == 1);
    }

    int asistencias_count = count(asistencias.begin(), asistencias.end(), true);
    int ausencias_count = total_de_empleados - asistencias_count;

    cout << "Asistencias: " << asistencias_count << endl;
    cout << "Ausencias: " << ausencias_count << endl;

    bool todos_asistieron = all_of(asistencias.begin(), asistencias.end(), [](bool x) { return x; });
    bool alguien_falto = !todos_asistieron;

    cout << "Todos los empleados asistieron: " << (todos_asistieron ? "Si" : "No") << endl;
    cout << "Alguien faltó: " << (alguien_falto ? "Si" : "No") << endl;

    return 0;
    /* El programa empieza cuando se nos pide ingresar el numero de empleados que hay en la empresa
    luego, se crea un vector de booleanos con un tamaño igual al de la cantidad de empleados
    Para llenar el vector se hace un bucle donde almacenamos las asistencias e inasistencias con 1 y 0 y cada valor se asume como elementos para el vector booleano
    Para diferenciar las asistencias de ausencias se usa la funcion "count" para contar todos los elementos del vector y tomar los valores iguales a 1 como true
    Luego, las ausencias se calculan restando las asistencias del total de empleados para ser imprimidos despues
    Para verificar si todos asistieron se usa la funcion "all_of" que recorre todo el vector y verifica si todos los elementos son true ya que X actua como el numero de elementos y cuando es True toma el papel de 1 pero si es false toma el papel de 0
    Si todos son true, la variable "todos_asistieron" sera true, de lo contrario sera false
    Para verificar si alguien falto, se niega el valor de "todos_asistieron" y se almacena en la variable "alguien_falto"
    Finalmente, se imprimen los resultados obtenidos
     */
}