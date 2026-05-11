#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

 int main() {
 srand(time(0)); // semilla
 int numero = rand() %10;
 cout << numero;
 return 0;
}
