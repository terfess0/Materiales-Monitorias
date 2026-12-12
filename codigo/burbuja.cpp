#include <iostream>
using namespace std;

void imprimir(int arr[], int n) {
    for (int i = 0; i < n; i++) cout << arr[i] << " ";
    cout << endl;
}

// TODO: ordena el arreglo de menor a mayor con el método burbuja.
// Idea: en cada vuelta compara parejas vecinas (arr[j] y arr[j+1])
// y las intercambia si están al revés. Al terminar la vuelta,
// el mayor de los que faltan queda al final ("sube como burbuja").
void burbuja(int arr[], int n) {
    // 1) Repite n - 1 vueltas


    // 2) Recorre las parejas vecinas (cada vuelta mira una menos)


    // 3) Si la pareja está al revés, intercámbiala


}

int main() {
    int a[] = {5, 2, 9, 1, 7};
    burbuja(a, 5);
    imprimir(a, 5);   // 1 2 5 7 9

    int b[] = {3, 3, 1};
    burbuja(b, 3);
    imprimir(b, 3);   // 1 3 3

    int c[] = {4};
    burbuja(c, 1);
    imprimir(c, 1);   // 4
    return 0;
}