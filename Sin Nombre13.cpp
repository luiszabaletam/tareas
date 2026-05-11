#include <iostream>
using namespace std;

int main() {
    double a, b;
    char op;
    cout << "Ingresa el primer numero: ";
    cin >> a;
    cout << "Ingresa el operador (+, -, *, /): ";
    cin >> op;
    cout << "Ingresa el segundo numero: ";
    cin >> b;
    if (op == '+') {
        cout << "Resultado: " << a + b << endl;
    } else if (op == '-') {
        cout << "Resultado: " << a - b << endl;
    } else if (op == '*') {
        cout << "Resultado: " << a * b << endl;
    } else if (op == '/') {
        if (b != 0) {
            cout << "Resultado: " << a / b << endl;
        } else {
            cout << "Error: No se puede dividir entre cero." << endl;
        }
    } else {
        cout << "Error: Operador no valido." << endl;
    return 0;}
python
a = float(input("Ingresa el primer numero: "))
op = input("Ingresa el operador (+, -, *, /): ")
b = float(input("Ingresa el segundo numero: "))

if op == '+':
    print("Resultado:", a + b)
elif op == '-':
    print("Resultado:", a - b)
elif op == '*':
    print("Resultado:", a * b)
elif op == '/':
    if b != 0:
        print("Resultado:", a / b)
    else:
        print("Error: No se puede dividir entre cero.")
else:
    print("Error: Operador no valido.")
