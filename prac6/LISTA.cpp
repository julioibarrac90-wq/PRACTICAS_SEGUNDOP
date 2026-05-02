#include "lista.h"
#include <iostream>

using namespace std;

Lista::Lista() {
    primero = nullptr;
    tamano = 0;
}

// El destructor borra nodo por nodo para no dejar basura
Lista::~Lista() {
    while (!estaVacia()) {
        quitar(0);
    }
}

bool Lista::estaVacia() {
    return (primero == nullptr);
}

bool Lista::estaLlena() {
    return false; // Dinamica
}

// 1. AGREGAR (Insertar en posicion)
void Lista::agregar(int v, int pos) {
    if (pos < 0 || pos > tamano) {
        cout << "\n[!] Error: Posicion fuera de rango." << endl;
        return;
    }

    Nodo* nuevo = new Nodo();
    nuevo->dato = v;

    if (pos == 0) {
        // Insertar al inicio
        nuevo->siguiente = primero;
        primero = nuevo;
    } else {
        // Buscar el nodo anterior a la posicion deseada
        Nodo* aux = primero;
        for (int i = 0; i < pos - 1; i++) {
            aux = aux->siguiente;
        }
        nuevo->siguiente = aux->siguiente;
        aux->siguiente = nuevo;
    }
    tamano++;
    cout << "\n[+] Elemento " << v << " agregado en posicion " << pos << endl;
}

// 2. QUITAR (Borrar de posicion)
void Lista::quitar(int pos) {
    if (estaVacia() || pos < 0 || pos >= tamano) {
        cout << "\n[!] Error: Posicion invalida o lista vacia." << endl;
        return;
    }

    Nodo* aBorrar;
    if (pos == 0) {
        aBorrar = primero;
        primero = primero->siguiente;
    } else {
        Nodo* aux = primero;
        for (int i = 0; i < pos - 1; i++) {
            aux = aux->siguiente;
        }
        aBorrar = aux->siguiente;
        aux->siguiente = aBorrar->siguiente;
    }
    delete aBorrar;
    tamano--;
    cout << "\n[-] Elemento eliminado de la posicion " << pos << endl;
}

// 3. VISUALIZAR (Recorrido iterativo)
void Lista::visualizar() {
    if (estaVacia()) {
        cout << "\nLa lista esta vacia." << endl;
    } else {
        cout << "\n--- ELEMENTOS DE LA LISTA ---" << endl;
        Nodo* actual = primero;
        int i = 0;
        while (actual != nullptr) {
            cout << "Pos [" << i << "]: " << actual->dato << " -> ";
            actual = actual->siguiente;
            i++;
        }
        cout << "NULL" << endl;
    }
}

int Lista::obtenerTamano() {
    return tamano;
}