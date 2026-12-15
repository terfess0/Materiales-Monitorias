#include <iostream>
using namespace std;

struct Nodo {
    int id;        // número del trabajo
    int paginas;   // páginas a imprimir
    Nodo* sig;
};

// Encola un trabajo al final (FIFO)
void encolar(Nodo*& frente, Nodo*& fin, int id, int paginas) {
    Nodo* nuevo = new Nodo{id, paginas, nullptr};
    if (frente == nullptr) frente = nuevo;
    else fin->sig = nuevo;
    fin = nuevo;
}

// Desencola el trabajo del frente y devuelve su número de páginas
int desencolar(Nodo*& frente, Nodo*& fin) {
    Nodo* aux = frente;
    int paginas = aux->paginas;
    cout << "Imprimiendo trabajo " << aux->id
         << " (" << paginas << " páginas)" << endl;
    frente = aux->sig;
    if (frente == nullptr) fin = nullptr;
    delete aux;
    return paginas;
}

// TODO: simula la impresora. Mientras haya trabajos en la cola,
// desencola cada uno (imprimiéndolo) y suma sus páginas.
// Devuelve el total de páginas impresas.
int simularImpresion(Nodo*& frente, Nodo*& fin) {
    int total = 0;
    // 1) Mientras la cola no esté vacía (frente != nullptr)


    // 2) Desencola el trabajo del frente y suma sus páginas a total


    return total;
}

int main() {
    Nodo* frente = nullptr;
    Nodo* fin = nullptr;

    encolar(frente, fin, 1, 5);
    encolar(frente, fin, 2, 2);
    encolar(frente, fin, 3, 8);

    int total = simularImpresion(frente, fin);
    cout << "Total de páginas: " << total << endl;   // 15
    return 0;
}