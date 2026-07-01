#include <iostream>

using namespace std;
// Playing with tools of data structures.
struct LiEs {
    string nombreLibro;
    string año;
    string seccion;

    LiEs* siguiente_libro; // Puntero para enlazar con la siguiente entrada
    LiEs(string nl, string a, string s, LiEs* sgnt) : nombreLibro(nl), año(a), seccion(s), siguiente_libro(sgnt) {} 
}; 
LiEs* datos(string nl, string a, string s, LiEs* sgnt, LiEs* &head) {
    while (head == NULL){
        return new LiEs(nl, a, s, sgnt);
        LiEs* sgnt = head;
    }
    LiEs* nuevoLibro = head;
    return nuevoLibro -> siguiente_libro;
}

LiEs* buscar(string nl, string a, string s, LiEs* sgnt, LiEs* &head) {
    while (head != NULL) {
        if (head -> nombreLibro == nl && head -> año == a && head -> seccion == s) {
            return head;
        }
        head = head -> siguiente_libro;
    }
    return NULL;
}
int main () {

    LiEs* head = NULL;
    cout << "Ingrese el nombre del libro, año y sección: ";
    string nl; string a; string s; cin >> nl >> a >> s;

    head = datos(nl, a, s, NULL, head);
    LiEs* encontrado = buscar(nl, a, s, NULL, head);

    if (encontrado != NULL) {
        cout << "Libro encontrado: " << encontrado->nombreLibro << ", Ano: " << encontrado->año << ", Seccion: " << encontrado->seccion << endl;
    } else {
        cout << "Libro no encontrado" << endl;
    }

    return 0;
}