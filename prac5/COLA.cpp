#include "cola.h"
#include <iostream>

using namespace std;

// Al principio no hay nadie, así que ambos punteros apuntan a la nada
Cola::Cola() {
    frente = nullptr;
    final = nullptr;
    contador = 0;
}

// Limpiamos todos los nodos antes de cerrar
Cola::~Cola() {
    while (!estaVacia()) {
        quitar();
    }
}

bool Cola::estaVacia() {
    return (frente == nullptr);
}

bool Cola::estaLlena() {
    return false; // Solo se llena si se acaba la RAM
}

// 1. AGREGAR (Encolar)
void Cola::agregar(int v) {
    Nodo* nuevo = new Nodo(); // Creamos el nuevo nodo
    nuevo->dato = v;
    nuevo->siguiente = nullptr; // Como es el último, no tiene a nadie después

    if (estaVacia()) {
        frente = nuevo; // Si estaba vacía, el nuevo es el primero
    } else {
        final->siguiente = nuevo; // El que era el último ahora apunta al nuevo
    }
    final = nuevo; // El nuevo se convierte oficialmente en el final
    contador++;
    cout << "\n[+] " << v << " ha entrado a la cola." << endl;
}

// 2. QUITAR (Desencolar)
int Cola::quitar() {
    if (estaVacia()) {
        cout << "\n[!] Error: La cola esta vacia." << endl;
        return -1;
    } else {
        Nodo* auxiliar = frente;   // Guardamos el nodo que va a salir
        int valor = auxiliar->dato; // Guardamos el número
        
        frente = frente->siguiente; // El frente ahora es el segundo de la fila
        
        // Si al quitar el elemento la cola quedó vacía, final también debe ser nulo
        if (frente == nullptr) {
            final = nullptr;
        }
        
        delete auxiliar; // Borramos el nodo de la memoria
        contador--;
        return valor;
    }
}

// 3. VISUALIZAR
void Cola::visualizar() {
    if (estaVacia()) {
        cout << "\nLa cola esta vacia actualmente." << endl;
    } else {
        cout << "\n--- ESTADO DE LA COLA (Frente a Final) ---" << endl;
        Nodo* actual = frente;
        while (actual != nullptr) {
            cout << "[" << actual->dato << "] -> ";
            actual = actual->siguiente;
        }
        cout << "NULL" << endl;
        cout << "------------------------------------------" << endl;
    }
}

int Cola::obtenerTamano() {
    return contador;
}