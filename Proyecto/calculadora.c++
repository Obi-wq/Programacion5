#include <iostream>
#include <cmath>  // Para funciones matemáticas
#include <iomanip> // Para formato de salida
using namespace std;

// Prototipos de funciones
void mostrarMenu();
double realizarOperacion(char op, double a, double b = 0);

int main() {
    char opcion;
    double num1, num2, resultado;
    bool salir = false;

    cout << fixed << setprecision(4); // Formato para números decimales
    
    while(!salir) {
        mostrarMenu();
        cout << "\nSeleccione una opcion: ";
        cin >> opcion;

        if(opcion == '0') {
            salir = true;
            continue;
        }

        // Para operaciones que requieren solo un número
        if(opcion == 's' || opcion == 'c' || opcion == 't' || 
           opcion == 'l' || opcion == 'r' || opcion == 'a') {
            cout << "Ingrese el numero: ";
            cin >> num1;
            resultado = realizarOperacion(opcion, num1);
        } 
        // Para operaciones que requieren dos números
        else if(opcion == '+' || opcion == '-' || opcion == '*' || 
                opcion == '/' || opcion == 'p' || opcion == 'm') {
            cout << "Ingrese el primer numero: ";
            cin >> num1;
            cout << "Ingrese el segundo numero: ";
            cin >> num2;
            resultado = realizarOperacion(opcion, num1, num2);
        } 
        else {
            cout << "Opcion no valida!\n";
            continue;
        }

        cout << "\nResultado: " << resultado << endl;
        cout << "\nPresione Enter para continuar...";
        cin.ignore();
        cin.get();
    }

    cout << "\n¡Hasta luego!\n";
    return 0;
}

void mostrarMenu() {
    system("cls || clear"); // Limpiar pantalla (funciona en Windows y Linux)
    cout << "=== CALCULADORA AVANZADA ===\n";
    cout << "Operaciones basicas:\n";
    cout << "  + : Suma\n";
    cout << "  - : Resta\n";
    cout << "  * : Multiplicacion\n";
    cout << "  / : Division\n";
    cout << "\nOperaciones avanzadas:\n";
    cout << "  p : Potencia (x^y)\n";
    cout << "  r : Raiz cuadrada\n";
    cout << "  s : Seno (en radianes)\n";
    cout << "  c : Coseno (en radianes)\n";
    cout << "  t : Tangente (en radianes)\n";
    cout << "  l : Logaritmo natural\n";
    cout << "  a : Valor absoluto\n";
    cout << "  m : Maximo de dos numeros\n";
    cout << "\n  0 : Salir\n";
}

double realizarOperacion(char op, double a, double b) {
    switch(op) {
        case '+': return a + b;
        case '-': return a - b;
        case '*': return a * b;
        case '/': 
            if(b != 0) return a / b;
            else {
                cout << "Error: Division por cero!\n";
                return 0;
            }
        case 'p': return pow(a, b);
        case 'r': return sqrt(a);
        case 's': return sin(a);
        case 'c': return cos(a);
        case 't': return tan(a);
        case 'l': return log(a);
        case 'a': return abs(a);
        case 'm': return max(a, b);
        default: return 0;
    }
}