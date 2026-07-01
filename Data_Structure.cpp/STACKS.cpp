#include <iostream>
#include <stack>
#include <string>
#include <cctype>
#include <cmath>
using namespace std;

// ============================================================================
// CLASE PARA MANEJAR CONVERSIÓN Y EVALUACIÓN DE EXPRESIONES
// ============================================================================
class EvaluadorExpresiones {
private:
    // Función auxiliar: determina la precedencia de operadores
    int precedencia(char op) {
        if (op == '+' || op == '-') return 1;
        if (op == '*' || op == '/') return 2;
        if (op == '^') return 3;
        return 0;
    }
    
    // Función auxiliar: verifica si es operador
    bool esOperador(char c) {
        return (c == '+' || c == '-' || c == '*' || c == '/' || c == '^');
    }
    
    // Función auxiliar: realiza operación aritmética
    double operar(double a, double b, char op) {
        switch(op) {
            case '+': return a + b;
            case '-': return a - b;
            case '*': return a * b;
            case '/': return a / b;
            case '^': return pow(a, b);
            default: return 0;
        }
    }

public:
    // ========================================================================
    // CONVIERTE EXPRESIÓN INFIJA A POSTFIJA (Algoritmo de Shunting Yard)
    // Demuestra: push(), pop(), top(), empty()
    // ========================================================================
    string infijaAPostfija(string infija) {
        stack<char> pila;
        string postfija = "";
        
        cout << "\n=== CONVERSIÓN INFIJA A POSTFIJA ===" << endl;
        cout << "Expresión infija: " << infija << endl;
        cout << "\nProceso paso a paso:" << endl;
        
        for (int i = 0; i < infija.length(); i++) {
            char c = infija[i];
            
            // Ignorar espacios
            if (c == ' ') continue;
            
            // Si es número o variable, agregar a salida
            if (isalnum(c)) {
                postfija += c;
                cout << "  [" << c << "] es operando → lo agregamos a salida: " << postfija << endl;
            }
            // Si es paréntesis izquierdo, push a la pila
            else if (c == '(') {
                pila.push(c);  // OPERACIÓN: PUSH
                cout << "  [" << c << "] paréntesis izquierdo → PUSH a pila" << endl;
            }
            // Si es paréntesis derecho, pop hasta encontrar '('
            else if (c == ')') {
                cout << "  [" << c << "] paréntesis derecho → desapilamos hasta '('" << endl;
                
                while (!pila.empty() && pila.top() != '(') {  // OPERACIONES: EMPTY, TOP
                    postfija += pila.top();  // OPERACIÓN: TOP
                    cout << "    POP: " << pila.top() << " → salida: " << postfija << endl;
                    pila.pop();  // OPERACIÓN: POP
                }
                
                if (!pila.empty()) {
                    pila.pop();  // Eliminar el '(' 
                    cout << "    POP: '(' (descartado)" << endl;
                }
            }
            // Si es operador
            else if (esOperador(c)) {
                cout << "  [" << c << "] es operador" << endl;
                
                // Desapilar operadores con mayor o igual precedencia
                while (!pila.empty() && pila.top() != '(' && 
                       precedencia(pila.top()) >= precedencia(c)) {
                    postfija += pila.top();
                    cout << "    POP (mayor precedencia): " << pila.top() << " → salida: " << postfija << endl;
                    pila.pop();
                }
                
                pila.push(c);  // OPERACIÓN: PUSH
                cout << "    PUSH: " << c << " a la pila" << endl;
            }
        }
        
        // Vaciar la pila
        cout << "\n  Vaciando pila restante:" << endl;
        while (!pila.empty()) {  // OPERACIÓN: EMPTY
            postfija += pila.top();  // OPERACIÓN: TOP
            cout << "    POP: " << pila.top() << " → salida: " << postfija << endl;
            pila.pop();  // OPERACIÓN: POP
        }
        
        cout << "\nExpresión postfija final: " << postfija << endl;
        return postfija;
    }
    
    // ========================================================================
    // EVALÚA EXPRESIÓN POSTFIJA
    // Demuestra: push(), pop(), top(), empty(), size()
    // ========================================================================
    double evaluarPostfija(string postfija) {
        stack<double> pila;
        
        cout << "\n=== EVALUACIÓN DE EXPRESIÓN POSTFIJA ===" << endl;
        cout << "Expresión: " << postfija << endl;
        cout << "\nProceso de evaluación:" << endl;
        
        for (int i = 0; i < postfija.length(); i++) {
            char c = postfija[i];
            
            if (c == ' ') continue;
            
            // Si es dígito, convertir y hacer push
            if (isdigit(c)) {
                double valor = c - '0';  // Convertir char a número
                pila.push(valor);  // OPERACIÓN: PUSH
                cout << "  [" << c << "] número → PUSH(" << valor << ")" << endl;
                cout << "    Tamaño de pila: " << pila.size() << endl;  // OPERACIÓN: SIZE
            }
            // Si es operador, pop dos operandos y operar
            else if (esOperador(c)) {
                if (pila.size() < 2) {  // OPERACIÓN: SIZE
                    cout << "  ERROR: No hay suficientes operandos" << endl;
                    return 0;
                }
                
                double operando2 = pila.top();  // OPERACIÓN: TOP
                pila.pop();  // OPERACIÓN: POP
                
                double operando1 = pila.top();
                pila.pop();
                
                double resultado = operar(operando1, operando2, c);
                
                cout << "  [" << c << "] operador → POP(" << operando2 << "), POP(" 
                     << operando1 << ")" << endl;
                cout << "    Calculando: " << operando1 << " " << c << " " 
                     << operando2 << " = " << resultado << endl;
                
                pila.push(resultado);  // OPERACIÓN: PUSH
                cout << "    PUSH(" << resultado << ")" << endl;
                cout << "    Tamaño de pila: " << pila.size() << endl;
            }
        }
        
        if (!pila.empty()) {  // OPERACIÓN: EMPTY
            double resultadoFinal = pila.top();  // OPERACIÓN: TOP
            cout << "\nResultado final: " << resultadoFinal << endl;
            return resultadoFinal;
        }
        
        return 0;
    }
    
    // ========================================================================
    // VERIFICA SI LOS PARÉNTESIS ESTÁN BALANCEADOS
    // Demuestra uso práctico de stack para validación
    // ========================================================================
    bool parentesisBalanceados(string expresion) {
        stack<char> pila;
        
        cout << "\n=== VERIFICACIÓN DE PARÉNTESIS BALANCEADOS ===" << endl;
        cout << "Expresión: " << expresion << endl;
        
        for (char c : expresion) {
            if (c == '(' || c == '[' || c == '{') {
                pila.push(c);
                cout << "  PUSH('" << c << "')" << endl;
            }
            else if (c == ')' || c == ']' || c == '}') {
                if (pila.empty()) {
                    cout << "  ERROR: '" << c << "' sin apertura correspondiente" << endl;
                    return false;
                }
                
                char top = pila.top();
                pila.pop();
                
                bool match = (c == ')' && top == '(') ||
                           (c == ']' && top == '[') ||
                           (c == '}' && top == '{');
                
                if (!match) {
                    cout << "  ERROR: '" << c << "' no coincide con '" << top << "'" << endl;
                    return false;
                }
                
                cout << "  POP('" << top << "') coincide con '" << c << "'" << endl;
            }
        }
        
        bool balanceado = pila.empty();
        cout << "\nResultado: " << (balanceado ? "BALANCEADO ✓" : "NO BALANCEADO ✗") << endl;
        return balanceado;
    }
};

// ============================================================================
// DEMOSTRACIÓN ADICIONAL: OPERACIONES BÁSICAS DE STACK
// ============================================================================
void demostrarOperacionesBasicas() {
    cout << "\n╔══════════════════════════════════════════════════════════╗" << endl;
    cout << "║     DEMOSTRACIÓN DE OPERACIONES BÁSICAS DE STACK        ║" << endl;
    cout << "╚══════════════════════════════════════════════════════════╝" << endl;
    
    stack<int> miPila;
    
    // 1. PUSH - Agregar elementos
    cout << "\n1. PUSH (agregar elementos):" << endl;
    for (int i = 10; i <= 50; i += 10) {
        miPila.push(i);
        cout << "   push(" << i << ") → pila.size() = " << miPila.size() << endl;
    }
    
    // 2. TOP - Ver elemento superior sin eliminarlo
    cout << "\n2. TOP (ver tope sin eliminar):" << endl;
    if (!miPila.empty()) {
        cout << "   pila.top() = " << miPila.top() << endl;
        cout << "   (el elemento sigue en la pila)" << endl;
    }
    
    // 3. SIZE - Tamaño de la pila
    cout << "\n3. SIZE (obtener tamaño):" << endl;
    cout << "   pila.size() = " << miPila.size() << " elementos" << endl;
    
    // 4. EMPTY - Verificar si está vacía
    cout << "\n4. EMPTY (verificar si está vacía):" << endl;
    cout << "   pila.empty() = " << (miPila.empty() ? "true" : "false") << endl;
    
    // 5. POP - Eliminar elementos
    cout << "\n5. POP (eliminar elementos):" << endl;
    while (!miPila.empty()) {
        cout << "   top: " << miPila.top() << " → pop()";
        miPila.pop();
        cout << " → size: " << miPila.size() << endl;
    }
    
    cout << "\n6. Verificar pila vacía:" << endl;
    cout << "   pila.empty() = " << (miPila.empty() ? "true ✓" : "false") << endl;
}

// ============================================================================
// FUNCIÓN PRINCIPAL
// ============================================================================
int main() {
    EvaluadorExpresiones evaluador;
    
    cout << "\n╔══════════════════════════════════════════════════════════╗" << endl;
    cout << "║         DEMOSTRACIÓN COMPLETA DE STACKS EN C++          ║" << endl;
    cout << "╚══════════════════════════════════════════════════════════╝" << endl;
    
    // ========== PARTE 1: Operaciones básicas ==========
    demostrarOperacionesBasicas();
    
    // ========== PARTE 2: Verificar paréntesis balanceados ==========
    string expr1 = "((3+5)*[2-1])";
    evaluador.parentesisBalanceados(expr1);
    
    string expr2 = "((3+5]*[2-1])";
    evaluador.parentesisBalanceados(expr2);
    
    // ========== PARTE 3: Convertir infija a postfija ==========
    string infija = "3+5*2-8/4";
    string postfija = evaluador.infijaAPostfija(infija);
    
    // ========== PARTE 4: Evaluar expresión postfija ==========
    evaluador.evaluarPostfija(postfija);
    
    // ========== EJEMPLO ADICIONAL ==========
    cout << "\n\n╔══════════════════════════════════════════════════════════╗" << endl;
    cout << "║                    EJEMPLO ADICIONAL                     ║" << endl;
    cout << "╚══════════════════════════════════════════════════════════╝" << endl;
    
    string infija2 = "2+3*4";
    string postfija2 = evaluador.infijaAPostfija(infija2);
    evaluador.evaluarPostfija(postfija2);
    
    cout << "\n\n╔══════════════════════════════════════════════════════════╗" << endl;
    cout << "║                  PROGRAMA FINALIZADO                     ║" << endl;
    cout << "╚══════════════════════════════════════════════════════════╝\n" << endl;
    
    return 0;
}