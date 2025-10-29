#include <iostream>
using namespace std;

int main() {
    const char SUMA = '+';
    const char RESTA = '-';
    const char MULT = '*';
    const char DIV = '/';

    // Variables de entrada.
    // Usamos double para que la división pueda mostrar decimales,
    double a = 0.0;
    double b = 0.0;

    // Pedimos los números usando cin (visto en clase)
    cout << "Ingrese el primer numero: ";
    cin >> a;

    cout << "Ingrese el segundo numero: ";
    cin >> b;

    // Mostrar resultados
    cout << "\nResultados:" << endl;
    cout << a << " " << SUMA << " " << b << " = " << a + b << endl;
    cout << a << " " << RESTA << " " << b << " = " << a - b << endl;
    cout << a << " " << MULT << " " << b << " = " << a * b << endl;

    // Verificar división por cero
    if(b != 0) {
        cout << a << " " << DIV << " " << b << " = " << a / b << endl;
    } else {
        cout << a << " " << DIV << " " << b << " = Error (division por cero)" << endl;
    }

    return 0;
}
