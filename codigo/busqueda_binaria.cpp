#include <iostream>
using namespace std;

// TODO: busca 'x' en un arreglo YA ORDENADO de menor a mayor.
// Devuelve la posición donde está, o -1 si no está.
// Idea: mira el elemento del medio.
//   - si es x, listo.
//   - si x es menor, sigue buscando solo en la mitad izquierda.
//   - si x es mayor, sigue buscando solo en la mitad derecha.
int busquedaBinaria(int arr[], int n, int x) {
    // 1) Define los límites: inicio = 0, fin = n - 1


    // 2) Mientras queden elementos por mirar (inicio <= fin)
    //    calcula el medio: inicio + (fin - inicio) / 2


    // 3) Compara arr[medio] con x y descarta una mitad


    return -2; // cambia esto
}

int main() {
    int a[] = {2, 5, 8, 12, 16, 23, 38};
    cout << busquedaBinaria(a, 7, 23) << endl;  // 5
    cout << busquedaBinaria(a, 7, 2) << endl;   // 0
    cout << busquedaBinaria(a, 7, 7) << endl;   // -1
    return 0;
}