#include <iostream>
#include <cmath>
using namespace std;

// ======================= 1 =======================
void ejercicio1() {
    float a, b;
    cin >> a >> b;

    cout << "Suma: " << a + b << endl;
    cout << "Resta: " << a - b << endl;
    cout << "Multiplicacion: " << a * b << endl;

    if (b != 0)
        cout << "Division: " << a / b << endl;
    else
        cout << "No se divide entre 0" << endl;
}

// ======================= 2 =======================
void ejercicio2() {
    float n;
    cin >> n;

    cout << "Doble: " << n * 2 << endl;

    if (n > 0) cout << "Positivo";
    else if (n < 0) cout << "Negativo";
    else cout << "Cero";
}

// ======================= 3 =======================
void ejercicio3() {
    float a, b, c;
    cin >> a >> b >> c;

    float prom = (a + b + c) / 3;
    cout << "Promedio: " << prom << endl;

    if (prom > 10) cout << "Mayor a 10";
    else cout << "No es mayor a 10";
}

// ======================= 4 =======================
void ejercicio4() {
    int n;
    cin >> n;

    if (n % 2 == 0) cout << "Par";
    else cout << "Impar";
}

// ======================= 5 =======================
void ejercicio5() {
    int edad;
    cin >> edad;

    if (edad >= 18) cout << "Mayor de edad";
    else cout << "Menor de edad";
}

// ======================= 6 =======================
void ejercicio6() {
    float a, b, c;
    cin >> a >> b >> c;

    float prom = (a + b + c) / 3;
    float red = round(prom);

    cout << "Promedio: " << prom << endl;
    cout << "Redondeado: " << red << endl;

    if (red >= 11) cout << "Aprueba";
    else cout << "No aprueba";
}

// ======================= 7 =======================
void ejercicio7() {
    float n;
    cin >> n;

    float r = sqrt(n);
    cout << "Raiz: " << r << endl;

    if (r > 4) cout << "Mayor que 4";
    else cout << "No mayor que 4";
}

// ======================= 8 =======================
void ejercicio8() {
    float n;
    cin >> n;

    float p = pow(n, 2);
    cout << "Cuadrado: " << p << endl;

    if (p > 100) cout << "Mayor que 100";
    else cout << "No mayor que 100";
}

// ======================= 9 =======================
void ejercicio9() {
    float n;
    cin >> n;

    cout << "Floor: " << floor(n) << endl;
    cout << "Ceil: " << ceil(n) << endl;
}

// ======================= 10 ======================
void ejercicio10() {
    float a, b;
    cin >> a >> b;

    cout << "Mayor: " << fmax(a, b) << endl;

    if (a == b) cout << "Iguales";
    else cout << "Diferentes";
}

// ======================= 11 ======================
void ejercicio11() {
    int i = 1;
    while (i <= 10) {
        cout << i << endl;
        i++;
    }
}

// ======================= 12 ======================
void ejercicio12() {
    int i = 1, suma = 0;
    while (i <= 100) {
        suma += i;
        i++;
    }
    cout << suma;
}

// ======================= 13 ======================
void ejercicio13() {
    int n, suma = 0;
    cin >> n;

    while (n != 0) {
        suma += n;
        cin >> n;
    }

    cout << suma;
}

// ======================= 14 ======================
void ejercicio14() {
    int i = 0;
    float n, suma = 0;

    while (i < 5) {
        cin >> n;
        suma += n;
        i++;
    }

    cout << suma / 5;
}

// ======================= 15 ======================
void ejercicio15() {
    int n, contador = 0;
    cin >> n;

    while (n != 0) {
        if (n > 0) contador++;
        cin >> n;
    }

    cout << contador;
}

// ======================= 16 ======================
void ejercicio16() {
    int i = 1;
    do {
        cout << i << endl;
        i++;
    } while (i <= 5);
}

// ======================= 17 ======================
void ejercicio17() {
    int n, suma = 0;
    cin >> n;

    while (n >= 0) {
        suma += n;
        cin >> n;
    }

    cout << suma;
}

// ======================= 18 ======================
void ejercicio18() {
    int clave, correcta = 1234;
    cin >> clave;

    while (clave != correcta) {
        cout << "Incorrecta\n";
        cin >> clave;
    }

    cout << "Acceso permitido";
}

// ======================= 19 ======================
void ejercicio19() {
    int n, mayor;
    cin >> n;
    mayor = n;

    while (n != 0) {
        if (n > mayor) mayor = n;
        cin >> n;
    }

    cout << mayor;
}

// ======================= 20 ======================
void ejercicio20() {
    float a, b, c, prom;

    do {
        cin >> a >> b >> c;
        prom = (a + b + c) / 3;

        cout << "Promedio: " << prom << endl;

        if (prom < 11)
            cout << "Repetir\n";

    } while (prom < 11);

    cout << "Aprobado";
}

// ======================= MAIN =======================
int main() {
    int op;

    cout << "Ingrese ejercicio (1-20): ";
    cin >> op;

    switch (op) {
        case 1: ejercicio1(); break;
        case 2: ejercicio2(); break;
        case 3: ejercicio3(); break;
        case 4: ejercicio4(); break;
        case 5: ejercicio5(); break;
        case 6: ejercicio6(); break;
        case 7: ejercicio7(); break;
        case 8: ejercicio8(); break;
        case 9: ejercicio9(); break;
        case 10: ejercicio10(); break;
        case 11: ejercicio11(); break;
        case 12: ejercicio12(); break;
        case 13: ejercicio13(); break;
        case 14: ejercicio14(); break;
        case 15: ejercicio15(); break;
        case 16: ejercicio16(); break;
        case 17: ejercicio17(); break;
        case 18: ejercicio18(); break;
        case 19: ejercicio19(); break;
        case 20: ejercicio20(); break;
        default:
            cout << "Opcion invalida";
    }

    return 0;
}
