#include <iostream>
#include <queue>
#include <string>
#include <ctime>

using namespace std;

struct Ticket {
    int numero;
    string nombre;
    string hora_llegada;
    
    Ticket(int num, string nom, string hora) 
        : numero(num), nombre(nom), hora_llegada(hora) {}
};

class SistemaAtencionCliente {
private:
    queue<Ticket> cola_espera;  // Cola FIFO de la STL
    int numero_ticket;
    
    string obtener_hora_actual() {
        time_t ahora = time(0);
        tm* tiempo_local = localtime(&ahora);
        char buffer[9];
        strftime(buffer, 9, "%H:%M:%S", tiempo_local);
        return string(buffer);
    }
    
public:
    SistemaAtencionCliente() : numero_ticket(1) {}
    
    void agregar_cliente(const string& nombre) {
        string hora = obtener_hora_actual();
        Ticket ticket(numero_ticket, nombre, hora);
        
        cola_espera.push(ticket);  // Agregar al final de la cola
        
        cout << "✓ Ticket #" << numero_ticket << " asignado a " << nombre << endl;
        numero_ticket++;
    }
    
    void atender_siguiente() {
        if (cola_espera.empty()) {
            cout << "No hay clientes en espera" << endl;
            return;
        }
        
        Ticket cliente = cola_espera.front();  // Obtener el primero
        cola_espera.pop();  // Remover el primero (FIFO)
        
        cout << "→ Atendiendo a " << cliente.nombre 
             << " (Ticket #" << cliente.numero << ")" << endl;
        cout << "  Llegó a las: " << cliente.hora_llegada << endl;
    }
    
    void mostrar_cola() {
        if (cola_espera.empty()) {
            cout << "Cola vacía" << endl;
            return;
        }
        
        cout << "\n--- CLIENTES EN ESPERA ---" << endl;
        
        // Para mostrar sin destruir la cola, hacemos una copia
        queue<Ticket> copia = cola_espera;
        int posicion = 1;
        
        while (!copia.empty()) {
            Ticket cliente = copia.front();
            cout << posicion << ". " << cliente.nombre 
                 << " - Ticket #" << cliente.numero << endl;
            copia.pop();
            posicion++;
        }
    }
    
    int cantidad_en_espera() {
        return cola_espera.size();
    }
};

int main() {
    cout << "=== SISTEMA DE ATENCIÓN AL CLIENTE ===" << endl << endl;
    
    SistemaAtencionCliente sistema;
    
    // Llegan clientes
    sistema.agregar_cliente("Ana García");
    sistema.agregar_cliente("Carlos Ruiz");
    sistema.agregar_cliente("María López");
    sistema.agregar_cliente("Pedro Sánchez");
    
    sistema.mostrar_cola();
    
    cout << "\n--- COMENZANDO ATENCIÓN ---" << endl;
    // Se atienden en orden de llegada (FIFO)
    sistema.atender_siguiente();
    sistema.atender_siguiente();
    
    cout << endl;
    sistema.mostrar_cola();
    
    cout << "\nClientes restantes en espera: " 
         << sistema.cantidad_en_espera() << endl;
    
    return 0;
}