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

// Evalua una expresion postfija de digitos de una cifra y los operadores + - * /
int evaluarPostfija(string expr) {
    // TODO: completar usando una pila
    return 0;
}

int main() {
    cout << "34+   = " << evaluarPostfija("34+") << endl;     // esperado: 7
    cout << "23*5+ = " << evaluarPostfija("23*5+") << endl;   // esperado: 11
    cout << "93-2* = " << evaluarPostfija("93-2*") << endl;   // esperado: 12
}