#include <iostream>
using namespace std;

int main() {
    int nota;

    cout << "Ingresa una nota (0-20): ";
    cin >> nota;

    if (nota >= 18 && nota <= 20) {
        cout << "La nota es: A" << endl;
    } else if (nota >= 14 && nota <= 17) {
        cout << "La nota es: B" << endl;
    } else if (nota >= 12 && nota <= 13) {
        cout << "La nota es: C" << endl;
    } else if (nota >= 0 && nota < 12) {
        cout << "La nota es: D" << endl;
    } else {
        cout << "Nota invalida." << endl;
    }

    return 0;
}

python
nota = int(input("Ingresa una nota (0-20): "))

if 18 <= nota <= 20:
    print("La nota es: A")
elif 14 <= nota <= 17:
    print("La nota es: B")
elif 12 <= nota <= 13:
    print("La nota es: C")
elif 0 <= nota < 12:
    print("La nota es: D")
else:
    print("Nota invalida.")
