#include <iostream>
using namespace std;

int main() {
    char tipo;
    int dias;
    double km;
    double monto = 0;

    cout << "Ingresa tipo de auto (C=compacto, M=mediano, G=grande): ";
    cin >> tipo;

    cout << "Ingresa numero de dias: ";
    cin >> dias;

    cout << "Ingresa kilometros recorridos: ";
    cin >> km;

    if (tipo == 'C' || tipo == 'c') {
        monto = 15 * dias + 20 * km;
    } else if (tipo == 'M' || tipo == 'm') {
        monto = 20 * dias + 30 * km;
    } else if (tipo == 'G' || tipo == 'g') {
        monto = 30 * dias + 40 * km;
    } else {
        cout << "Tipo de auto invalido." << endl;
        return 0;
    }
    cout << "Monto total: " << monto << endl;
    return 0;
}
python
tipo = input("Ingresa tipo de auto (C=compacto, M=mediano, G=grande): ")
dias = int(input("Ingresa numero de dias: "))
km = float(input("Ingresa kilometros recorridos: "))

monto = 0

if tipo == 'C' or tipo == 'c':
    monto = 15 * dias + 20 * km
elif tipo == 'M' or tipo == 'm':
    monto = 20 * dias + 30 * km
elif tipo == 'G' or tipo == 'g':
    monto = 30 * dias + 40 * km
else:
    print("Tipo de auto invalido.")
    exit()

print("Monto total:", monto)
