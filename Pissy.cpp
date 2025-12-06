#include <iostream>
#include <thread>
#include <chrono>
#include <vector>

namespace Energia_pura {

    using namespace std;

    string proceso_anticipatorio;
    const int bateria_requerida = 1000; 
    int bateria = 0;
    int gasolina = 0;
    int motor = 0;
    int sistema_automotriz = 0; 

    void transferir_energia() {

        cout << " INICIANDO PROCEDIMIENTO \n";
        cout << " Continuar? (Si/No): ";
        cin >> proceso_anticipatorio;

        if (proceso_anticipatorio == "No" || proceso_anticipatorio == "no") {
            cout << "Transferencia de energia cancelada.\n";
            return;
        }

        if (proceso_anticipatorio == "Si" || proceso_anticipatorio == "si") {

            // carga de batería
            while (gasolina < bateria_requerida) {
                gasolina += 1; 
                bateria = gasolina;

                cout << "Transfiriendo gasolina a la bateria...\r" << flush;
                this_thread::sleep_for(chrono::milliseconds(10));
            }
        }
        else {
            cout << "Entrada no valida. Transferencia de energia cancelada.\n";
        }
        cout << "\nBateria completa.\nEnergia transferida exitosamente.\n";
        
    }

    
    void activar_motor() {
        cout << "///////// RECARGANDO EL MOTOR ///////////\n";

        motor = bateria;
        this_thread::sleep_for(chrono::seconds(5));
        bateria -= motor;
        cout << "Motor recargado exitosamente.\n";

    }

    void sistema_en_marcha() {
        cout << "///////// SISTEMA AUTOMOTRIZ EN MARCHA ///////////\n";

        while (sistema_automotriz < motor) {
            sistema_automotriz += 1;
            motor -= 1;
            cout <<"Iniciando programa...\r" << flush;
        }
        cout << "Programa terminado";
    }  
    
    void enMarcha() {

        for (int i = 0; i < sistema_automotriz; ++i) {
            sistema_automotriz = motor + 0;
            motor = sistema_automotriz - 1;

            switch (motor) {
            case 200:
                cout << "Combustible bajo. Por favor, recargue el motor.\n";
                break;
            case 100:
                cout << "Advertencia: Nivel de combustible crítico.\n";
                break;
            case 50:
                cout << "Apagando el motor por falta de combustible.\n";
                break;
            case 0:
                cout << "El motor se ha apagado completamente.\n";
                break;
            }
        }
    }

}    

        // Transferir batería al motor
        
// ---------- MAIN (idéntico al tuyo) ----------
int main() {
    Energia_pura::enMarcha();
    std::cout << "PROCESO COMPLETADO. SISTEMA EN MARCHA.\n";
    return 0;
}
