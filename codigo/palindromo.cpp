#include <iostream>
#include <string>
using namespace std;

struct Nodo {
    char dato;
    Nodo* sig;
};

// ---------- PILA (LIFO) ----------
void apilar(Nodo*& tope, char c) {
    Nodo* nuevo = new Nodo{c, tope};
    tope = nuevo;
}
char desapilar(Nodo*& tope) {
    Nodo* aux = tope;
    char c = aux->dato;
    tope = tope->sig;
    delete aux;
    return c;
}

// ---------- COLA (FIFO) ----------
void encolar(Nodo*& frente, Nodo*& fin, char c) {
    Nodo* nuevo = new Nodo{c, nullptr};
    if (frente == nullptr) frente = nuevo;
    else fin->sig = nuevo;
    fin = nuevo;
}
char desencolar(Nodo*& frente, Nodo*& fin) {
    Nodo* aux = frente;
    char c = aux->dato;
    frente = frente->sig;
    if (frente == nullptr) fin = nullptr;
    delete aux;
    return c;
}

// TODO: devuelve true si la palabra se lee igual al derecho y al revés.
// Idea: recorre la palabra y mete cada letra en una PILA y en una COLA.
// Luego saca de las dos a la vez y compara: si alguna pareja difiere, no es palíndromo.
bool esPalindromo(string palabra) {
    Nodo* tope = nullptr;
    Nodo* frente = nullptr;
    Nodo* fin = nullptr;

    // 1) Carga cada letra en la pila y en la cola


    // 2) Saca de ambas y compara


    return false; // cambia esto
}

int main() {
    cout << "reconocer: " << (esPalindromo("reconocer") ? "SI" : "NO") << endl; // SI
    cout << "pila: "      << (esPalindromo("pila")      ? "SI" : "NO") << endl; // NO
    cout << "oso: "       << (esPalindromo("oso")       ? "SI" : "NO") << endl; // SI
    return 0;
}