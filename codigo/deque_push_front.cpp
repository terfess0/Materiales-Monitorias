#include <iostream>
using namespace std;

struct Nodo {
	int dato;
	Nodo* ant;
	Nodo* sig;
};
struct Deque {
	Nodo* frente;
	Nodo* fin;
};

void push_front(Deque& d, int x) {
// TODO: completar
}

void mostrar(Deque d) {
	for (Nodo* p = d.frente; p; p = p->sig) cout << p->dato << " ";
	cout << endl;
}

int main() {
	Deque d = {nullptr, nullptr};
	push_front(d, 10);
	push_front(d, 20);
	push_front(d, 30);
	mostrar(d); // esperado: 30 20 10
}
