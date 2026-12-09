#include <iostream>
#include <string>
using namespace std;

struct Nodo { int dato; Nodo* sig; };

void apilar(Nodo*& tope, int x) {
    tope = new Nodo{x, tope};
}

int desapilar(Nodo*& tope) {
    Nodo* aux = tope;
    int x = aux->dato;
    tope = aux->sig;
    delete aux;
    return x;
}

bool estaVacia(Nodo* tope) {
    return tope == nullptr;
}

string aBinario(int n) {
    // TODO: completar usando una pila
    return "";
}

int main() {
    cout << "10 -> " << aBinario(10) << endl;   // esperado: 1010
    cout << "13 -> " << aBinario(13) << endl;   // esperado: 1101
    cout << "0  -> " << aBinario(0) << endl;    // esperado: 0
}
