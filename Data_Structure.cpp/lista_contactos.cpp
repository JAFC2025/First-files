#include <iostream>

using namespace std;

//Crear una lista de contactos simple enlazada.

struct Contacto {

    string nombre;
    string numeroTelefono;
    Contacto* siguiente_contacto; // Puntero para enlazar con la siguiente entrada

};

void añadir_contacto(Contacto* nuevo_contacto, Contacto** head) {

    if (*head == nullptr) {
        *head = nuevo_contacto;
    } else {
        Contacto* temp = *head;
        while (temp->siguiente_contacto != nullptr) {
            temp = temp->siguiente_contacto;
        }
        temp->siguiente_contacto = nuevo_contacto;
    }
}
void mostrar_contactos(Contacto* head) {
    Contacto* temp = head;
    while (temp != nullptr) {
        cout << "Nombre: " << temp->nombre << endl <<  "Numero de Telefono: " << temp->numeroTelefono << endl;
        temp = temp->siguiente_contacto;
    }



}

int main () {

    Contacto* head = nullptr;
    int opcion = 0;

    do {
        cout << "\n1. Agregar contacto\n2. Mostrar contactos\n3. Salir\nOpcion: ";
        cin >> opcion;

        if (opcion == 1) {
            string nombre, numeroTelefono;
            cout << "Ingrese el nombre del contacto: ";
            cin >> nombre;
            cout << "Ingrese el numero de telefono del contacto: ";
            cin >> numeroTelefono;

            Contacto* nuevo_contacto = new Contacto;
            nuevo_contacto->nombre = nombre;
            nuevo_contacto->numeroTelefono = numeroTelefono; 
            nuevo_contacto->siguiente_contacto = nullptr;

            añadir_contacto(nuevo_contacto, &head);
        } else if (opcion == 2) {
            mostrar_contactos(head);
        }
    } while (opcion != 3);

    return 0;
}