#include "Lista.h"

// -------- NODO --------
Nodo::Nodo(int d) {
    dato = d;
    siguiente = NULL;
}

// -------- LISTA ENTEROS --------
ListaEnteros::ListaEnteros() {
    cabeza = NULL;
}

void ListaEnteros::insertar(int valor) {
    Nodo* nuevo = new Nodo(valor);

    if (cabeza == NULL) {
        cabeza = nuevo;
    } else {
        Nodo* aux = cabeza;
        while (aux->siguiente != NULL) {
            aux = aux->siguiente;
        }
        aux->siguiente = nuevo;
    }
}

void ListaEnteros::mostrar() {
    Nodo* aux = cabeza;
    while (aux != NULL) {
        cout << aux->dato << " -> ";
        aux = aux->siguiente;
    }
    cout << "NULL" << endl;
}

// -------- PERSONA --------
Persona::Persona(string n, int e) {
    nombre = n;
    edad = e;
    siguiente = NULL;
}

// -------- LISTA PERSONAS --------
ListaPersonas::ListaPersonas() {
    cabeza = NULL;
}

void ListaPersonas::insertar(string nombre, int edad) {
    Persona* nueva = new Persona(nombre, edad);

    if (cabeza == NULL) {
        cabeza = nueva;
    } else {
        Persona* aux = cabeza;
        while (aux->siguiente != NULL) {
            aux = aux->siguiente;
        }
        aux->siguiente = nueva;
    }
}

void ListaPersonas::mostrar() {
    Persona* aux = cabeza;
    while (aux != NULL) {
        cout << aux->nombre << " (" << aux->edad << ") -> ";
        aux = aux->siguiente;
    }
    cout << "NULL" << endl;
}
