#include <iostream>
using namespace std;

struct Nodo {
    int dato;
    Nodo* sig;
};

void insertarFinal(Nodo*& cabeza, int valor) {
    Nodo* nuevo = new Nodo{valor, nullptr};
    if (cabeza == nullptr) { cabeza = nuevo; return; }
    Nodo* aux = cabeza;
    while (aux->sig != nullptr) aux = aux->sig;
    aux->sig = nuevo;
}

void imprimir(Nodo* cabeza) {
    for (Nodo* aux = cabeza; aux != nullptr; aux = aux->sig)
        cout << aux->dato << " ";
    cout << endl;
}

// TODO: elimina el PRIMER nodo cuyo dato sea igual a 'valor'.
// Devuelve true si lo eliminó y false si no lo encontró.
// Ojo: si el valor está en la cabeza, la cabeza cambia (por eso Nodo*&).
// Recuerda liberar el nodo con delete.
bool eliminarValor(Nodo*& cabeza, int valor) {
    // 1) ¿La lista está vacía?


    // 2) ¿El valor está en la cabeza?


    // 3) Busca el nodo ANTERIOR al que quieres borrar


    // 4) Salta el nodo y libéralo


    return false; // cambia esto
}

int main() {
    Nodo* lista = nullptr;
    insertarFinal(lista, 10);
    insertarFinal(lista, 20);
    insertarFinal(lista, 30);
    insertarFinal(lista, 40);

    eliminarValor(lista, 10);   // cabeza
    imprimir(lista);            // 20 30 40
    eliminarValor(lista, 30);   // medio
    imprimir(lista);            // 20 40
    cout << (eliminarValor(lista, 99) ? "si" : "no") << endl; // no
    imprimir(lista);            // 20 40
    return 0;
}