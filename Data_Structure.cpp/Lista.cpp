#include <iostream>

using namespace std;

struct Nodito {
    int dota;
    Nodito* next;

    Nodito(int dota, Nodito* next) : dota(dota), next(next) {}
};

Nodito* incializar(Nodito* next, int dota) {
    return new Nodito(dota, next);
}

Nodito* insertar(Nodito* head, int dota) {
    if (head == nullptr) {
        return incializar(nullptr, dota);
    }
    head->next = insertar(head->next, dota);
    return head;
}

Nodito* buscar(Nodito* head, int dota) {
    if (head == nullptr) {
        return nullptr;
    }
    if (head->dota == dota) {
        return head;
    }
    return buscar(head->next, dota);
}

void liberar(Nodito* head) {
    if (head == nullptr) return;

    liberar(head->next);
    delete head;
}

int main (){
    Nodito* head = nullptr;

    head = insertar(head, 5);
    head = insertar(head, 10);
    head = insertar(head, 15);

    Nodito* encontrado = buscar(head, 10);
    if (encontrado != nullptr) {
        cout << "Elemento encontrado: " << encontrado->dota << endl;
    } else {
        cout << "Elemento no encontrado" << endl;
    }

    liberar(head);


    return 0;
}