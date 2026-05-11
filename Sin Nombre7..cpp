#include <iostream>
using namespace std;

int main() {
    int numero;

    cout << "Ingresa un numero: ";
    cin >> numero;

    if (numero % 2 == 0) {
        cout << "El numero es par." << endl;
    } else {
        cout << "El numero es impar." << endl;
    }

    return 0;
}

python
numero = int(input("Ingresa un numero: "))

if numero % 2 == 0:
    print("El numero es par.")
else:
    print("El numero es impar.")
