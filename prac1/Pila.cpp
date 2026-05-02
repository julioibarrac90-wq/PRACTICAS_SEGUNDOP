#include "Pila.h"

// -------- NODO --------
Nodo::Nodo(int d) {
    dato = d;
    siguiente = NULL;
}

// -------- PILA --------
Pila::Pila() {
    tope = NULL;
}

bool Pila::estaVacia() {
    return (tope == NULL);
}

void Pila::push(int valor) {
    Nodo* nuevo = new Nodo(valor);
    nuevo->siguiente = tope;
    tope = nuevo;
}

void Pila::pop() {
    if (estaVacia()) {
        cout << "Pila vacia\n";
        return;
    }

    Nodo* temp = tope;
    tope = tope->siguiente;
    delete temp;
}

void Pila::top() {
    if (estaVacia()) {
        cout << "Pila vacia\n";
    } else {
        cout << "Tope: " << tope->dato << endl;
    }
}

void Pila::mostrar() {
    if (estaVacia()) {
        cout << "Pila vacia\n";
        return;
    }

    Nodo* aux = tope;
    while (aux != NULL) {
        cout << aux->dato << endl;
        aux = aux->siguiente;
    }
}
