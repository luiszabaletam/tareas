#include <iostream>
using namespace std;

int main() {
    int velocidad;

    cout << "Ingresa la velocidad (km/h): ";
    cin >> velocidad;

    if (velocidad < 60) {
        cout << "OK" << endl;
    } else if (velocidad >= 60 && velocidad <= 65) {
        cout << "Advertencia" << endl;
    } else if (velocidad >= 66 && velocidad <= 75) {
        cout << "Multa media" << endl;
    } else {
        cout << "Multa alta" << endl;
    }

    return 0;
}

python
velocidad = int(input("Ingresa la velocidad (km/h): "))

if velocidad < 60:
    print("OK")
elif 60 <= velocidad <= 65:
    print("Advertencia")
elif 66 <= velocidad <= 75:
    print("Multa media")
else:
    print("Multa alta")
