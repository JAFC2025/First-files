#include <iostream>
#include <string>
#include <vector>
#include <array>
using namespace std;

// ============================================
// TIPOS DE DATOS PRIMITIVOS EN C++
// ============================================

void tiposPrimitivos() {
    cout << "\n=== TIPOS DE DATOS PRIMITIVOS ===" << endl;
    
    // 1. ENTEROS (int, short, long, long long)
    int edad = 25;                    // 4 bytes, rango: -2,147,483,648 a 2,147,483,647
    short temperatura = -15;          // 2 bytes, rango: -32,768 a 32,767
    long poblacion = 1500000L;        // 4 u 8 bytes (depende del sistema)
    long long distancia = 9223372036854775807LL;  // 8 bytes
    unsigned int positivo = 100;      // Solo valores positivos, duplica el rango positivo
    
    cout << "Entero (int): " << edad << endl;
    cout << "Short: " << temperatura << endl;
    cout << "Long: " << poblacion << endl;
    cout << "Long long: " << distancia << endl;
    cout << "Unsigned int: " << positivo << endl;
    
    // 2. PUNTO FLOTANTE (float, double, long double)
    float precio = 19.99f;            // 4 bytes, precisión ~7 dígitos
    double pi = 3.14159265359;        // 8 bytes, precisión ~15 dígitos
    long double preciso = 3.141592653589793238L;  // 12 o 16 bytes
    
    cout << "\nFloat: " << precio << endl;
    cout << "Double: " << pi << endl;
    cout << "Long double: " << preciso << endl;
    
    // 3. CARACTERES (char)
    char letra = 'A';                 // 1 byte, representa un carácter ASCII
    char inicial = 65;                // También se puede asignar valor numérico (ASCII de 'A')
    
    cout << "\nCaracter: " << letra << endl;
    cout << "Caracter desde ASCII: " << inicial << endl;
    
    // 4. BOOLEANOS (bool)
    bool esVerdadero = true;          // 1 byte, valores: true (1) o false (0)
    bool esFalso = false;
    
    cout << "\nBooleano verdadero: " << esVerdadero << endl;
    cout << "Booleano falso: " << esFalso << endl;
    
    // 5. VOID (tipo vacío)
    // No se puede crear variables de tipo void, se usa para funciones sin retorno
    cout << "\nVoid: Se usa en funciones que no retornan valor" << endl;
}

// ============================================
// TIPOS DE DATOS COMPLEJOS (DERIVADOS)
// ============================================

// ESTRUCTURAS (struct)
struct Persona {
    string nombre;
    int edad;
    float altura;
    
    // Método dentro de la estructura
    void mostrarInfo() {
        cout << "Nombre: " << nombre << ", Edad: " << edad << ", Altura: " << altura << "m" << endl;
    }
};

// CLASES (class)
class Estudiante {
private:
    string nombre;
    int matricula;
    float promedio;
    
public:
    // Constructor
    Estudiante(string n, int m, float p) : nombre(n), matricula(m), promedio(p) {}
    
    // Métodos públicos
    void mostrar() {
        cout << "Estudiante: " << nombre << " | Matrícula: " << matricula 
             << " | Promedio: " << promedio << endl;
    }
    
    float getPromedio() { return promedio; }
};

// ENUMERACIONES (enum)
enum DiaSemana {
    LUNES = 1,
    MARTES,
    MIERCOLES,
    JUEVES,
    VIERNES,
    SABADO,
    DOMINGO
};

void tiposComplejos() {
    cout << "\n=== TIPOS DE DATOS COMPLEJOS ===" << endl;
    
    // 1. ARRAYS (Arreglos estáticos)
    int numeros[5] = {10, 20, 30, 40, 50};
    cout << "\nArray estático: ";
    for(int i = 0; i < 5; i++) {
        cout << numeros[i] << " ";
    }
    cout << endl;
    
    // 2. STRINGS (Cadenas de texto)
    string mensaje = "Hola Mundo";
    string nombre = "Carlos";
    string completo = nombre + " García";  // Concatenación
    
    cout << "\nString: " << mensaje << endl;
    cout << "String concatenado: " << completo << endl;
    cout << "Longitud: " << completo.length() << " caracteres" << endl;
    
    // 3. VECTORES (Arrays dinámicos)
    vector<int> calificaciones = {85, 90, 78, 92, 88};
    calificaciones.push_back(95);  // Agregar elemento
    
    cout << "\nVector dinámico: ";
    for(int cal : calificaciones) {
        cout << cal << " ";
    }
    cout << endl;
    
    // 4. ESTRUCTURAS
    Persona persona1;
    persona1.nombre = "Ana López";
    persona1.edad = 28;
    persona1.altura = 1.65f;
    
    cout << "\nEstructura - ";
    persona1.mostrarInfo();
    
    // 5. CLASES
    Estudiante estudiante1("Juan Pérez", 12345, 8.7);
    cout << "\nClase - ";
    estudiante1.mostrar();
    
    // 6. ENUMERACIONES
    DiaSemana hoy = VIERNES;
    cout << "\nEnumeración - Día de la semana: " << hoy << " (Viernes)" << endl;
    
    // 7. PUNTEROS (Almacenan direcciones de memoria)
    int valor = 100;
    int* puntero = &valor;  // Puntero apunta a la dirección de 'valor'
    
    cout << "\nPuntero:" << endl;
    cout << "  Valor: " << valor << endl;
    cout << "  Dirección de memoria: " << puntero << endl;
    cout << "  Valor mediante puntero: " << *puntero << endl;
    
    // 8. REFERENCIAS (Alias de variables)
    int original = 50;
    int& referencia = original;  // 'referencia' es un alias de 'original'
    referencia = 75;  // Modifica 'original'
    
    cout << "\nReferencia:" << endl;
    cout << "  Original: " << original << endl;
    cout << "  Referencia: " << referencia << endl;
}

// ============================================
// DIFERENCIAS CLAVE: PRIMITIVOS VS COMPLEJOS
// ============================================

void diferenciasClaves() {
    cout << "\n=== DIFERENCIAS PRIMITIVOS VS COMPLEJOS ===" << endl;
    
    // PASO POR VALOR (Primitivos)
    int a = 10;
    int b = a;  // Se copia el valor
    b = 20;     // Modificar 'b' NO afecta 'a'
    
    cout << "\nPaso por valor (primitivos):" << endl;
    cout << "  a = " << a << " (no cambió)" << endl;
    cout << "  b = " << b << " (cambió)" << endl;
    
    // PASO POR REFERENCIA (Complejos con punteros)
    vector<int> vec1 = {1, 2, 3};
    vector<int>& vec2 = vec1;  // vec2 referencia a vec1
    vec2.push_back(4);  // Modificar vec2 SÍ afecta vec1
    
    cout << "\nPaso por referencia (complejos):" << endl;
    cout << "  vec1 tamaño: " << vec1.size() << " (ambos cambiaron)" << endl;
    cout << "  vec2 tamaño: " << vec2.size() << endl;
}

// ============================================
// TAMAÑOS EN MEMORIA
// ============================================

void mostrarTamanos() {
    cout << "\n=== TAMAÑOS EN MEMORIA ===" << endl;
    
    cout << "\nTipos primitivos:" << endl;
    cout << "  char: " << sizeof(char) << " byte(s)" << endl;
    cout << "  bool: " << sizeof(bool) << " byte(s)" << endl;
    cout << "  int: " << sizeof(int) << " byte(s)" << endl;
    cout << "  float: " << sizeof(float) << " byte(s)" << endl;
    cout << "  double: " << sizeof(double) << " byte(s)" << endl;
    cout << "  long: " << sizeof(long) << " byte(s)" << endl;
    cout << "  long long: " << sizeof(long long) << " byte(s)" << endl;
    
    cout << "\nTipos complejos:" << endl;
    cout << "  Puntero: " << sizeof(int*) << " byte(s)" << endl;
    cout << "  String: " << sizeof(string) << " byte(s) (objeto)" << endl;
    cout << "  Vector: " << sizeof(vector<int>) << " byte(s) (objeto)" << endl;
    cout << "  Persona (struct): " << sizeof(Persona) << " byte(s)" << endl;
}

// ============================================
// FUNCIÓN PRINCIPAL
// ============================================

int main() {
    cout << "=======================================" << endl;
    cout << "  TIPOS DE DATOS EN C++ - GUÍA COMPLETA" << endl;
    cout << "=======================================" << endl;
    
    tiposPrimitivos();
    tiposComplejos();
    diferenciasClaves();
    mostrarTamanos();
    
    cout << "\n=======================================" << endl;
    cout << "  FIN DE LA DEMOSTRACIÓN" << endl;
    cout << "=======================================" << endl;
    
    return 0;
}