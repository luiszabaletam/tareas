#include <iostream>
using namespace std;

int main() {
    float a, b, c;
    float promedio;

    cout << "Ingrese tres numeros:" << endl;
    cin >> a >> b >> c;

    promedio = (a*3 + b*2 + c*3) / 3;

    cout << "El promedio es: " << promedio << endl;

    return 0;
}
