#include <iostream>
using namespace std;

// TODO: devuelve la suma de los dígitos de n usando RECURSIVIDAD (sin ciclos).
// Ejemplo: sumaDigitos(1234) = 1 + 2 + 3 + 4 = 10
// Pistas:
//   - n % 10 te da el último dígito      (1234 % 10 = 4)
//   - n / 10 te quita el último dígito   (1234 / 10 = 123)
int sumaDigitos(int n) {
    // 1) Caso base: ¿cuándo ya no quedan dígitos?


    // 2) Caso recursivo: último dígito + suma del resto


    return -1; // cambia esto
}

int main() {
    cout << sumaDigitos(1234) << endl;  // 10
    cout << sumaDigitos(9) << endl;     // 9
    cout << sumaDigitos(505) << endl;   // 10
    cout << sumaDigitos(0) << endl;     // 0
    return 0;
}