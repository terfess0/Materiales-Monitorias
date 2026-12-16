#include <iostream>
#include <fstream>
#include <cstring>
using namespace std;

// Registro: lo que se guarda en el archivo (sin punteros)
struct Registro {
    char nombre[30];
    int paginas;
};

struct Nodo {
    Registro datos;
    Nodo* sig;
};

Registro crear(const char* nombre, int paginas) {
    Registro r{};
    strncpy(r.nombre, nombre, 29);
    r.paginas = paginas;
    return r;
}

// Encola un registro al final (FIFO)
void encolar(Nodo*& frente, Nodo*& fin, Registro r) {
    Nodo* nuevo = new Nodo{r, nullptr};
    if (frente == nullptr) frente = nuevo;
    else fin->sig = nuevo;
    fin = nuevo;
}

// TODO: escribe TODOS los trabajos de la cola en el archivo binario,
// en el orden de la cola (del frente al fin).
// Pistas:
//   - ofstream out(archivo, ios::binary);
//   - recorre con un aux desde frente hasta nullptr
//   - out.write(reinterpret_cast<const char*>(&aux->datos), sizeof(Registro));
void guardarCola(Nodo* frente, const char* archivo) {
    // 1) Abre el archivo en modo binario para escribir


    // 2) Recorre la cola y escribe cada registro


}

// Lee el archivo y vuelve a encolar cada registro, en el mismo orden
void leerCola(Nodo*& frente, Nodo*& fin, const char* archivo) {
    ifstream in(archivo, ios::binary);
    Registro r;
    while (in.read(reinterpret_cast<char*>(&r), sizeof(Registro)))
        encolar(frente, fin, r);
}

void imprimir(Nodo* frente) {
    for (Nodo* aux = frente; aux != nullptr; aux = aux->sig)
        cout << aux->datos.nombre << "(" << aux->datos.paginas << ") ";
    cout << endl;
}

void liberar(Nodo*& frente, Nodo*& fin) {
    while (frente != nullptr) {
        Nodo* aux = frente;
        frente = aux->sig;
        delete aux;
    }
    fin = nullptr;
}

int main() {
    Nodo* frente = nullptr;
    Nodo* fin = nullptr;
    encolar(frente, fin, crear("Ana", 5));
    encolar(frente, fin, crear("Luis", 2));
    encolar(frente, fin, crear("Marta", 8));

    guardarCola(frente, "cola.dat");

    // Simulamos un nuevo inicio del programa: la cola nueva sale del archivo
    Nodo* f2 = nullptr;
    Nodo* n2 = nullptr;
    leerCola(f2, n2, "cola.dat");
    imprimir(f2);   // Ana(5) Luis(2) Marta(8)

    liberar(frente, fin);
    liberar(f2, n2);
    return 0;
}