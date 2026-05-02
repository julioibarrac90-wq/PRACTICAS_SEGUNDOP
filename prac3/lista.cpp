#include "lista.h"
#include <iostream>

using namespace std;

// Iniciamos con 0 elementos
Lista::Lista() {
    tamano = 0;
}

Lista::~Lista() {}

bool Lista::estaVacia() {
    return (tamano == 0);
}

bool Lista::estaLlena() {
    return (tamano == MAX);
}

// AGREGAR ELEMENTO
void Lista::agregar(int v, int pos) {
    if (estaLlena()) {
        cout << "\nError: La lista esta llena." << endl;
    } else if (pos < 0 || pos > tamano) {
        cout << "\nError: Esa posicion no existe." << endl;
    } else {
        // Empujamos los elementos a la derecha para abrir espacio
        for (int i = tamano; i > pos; i--) {
            datos[i] = datos[i - 1];
        }
        datos[pos] = v; // Ponemos el nuevo número en el hueco
        tamano++;       // Ahora hay un elemento más
        cout << "\nListo: " << v << " guardado en la posicion " << pos << endl;
    }
}

// QUITAR ELEMENTO
void Lista::quitar(int pos) {
    if (estaVacia()) {
        cout << "\nError: La lista esta vacia." << endl;
    } else if (pos < 0 || pos >= tamano) {
        cout << "\nError: Posicion invalida." << endl;
    } else {
        // Recorremos los elementos a la izquierda para tapar el hueco
        for (int i = pos; i < tamano - 1; i++) {
            datos[i] = datos[i + 1];
        }
        tamano--; // Ahora hay un elemento menos
        cout << "\nListo: Elemento en posicion " << pos << " borrado." << endl;
    }
}

// MOSTRAR LISTA
void Lista::visualizar() {
    if (estaVacia()) {
        cout << "\nLa lista no tiene elementos." << endl;
    } else {
        cout << "\n--- CONTENIDO DE LA LISTA ---" << endl;
        for (int i = 0; i < tamano; i++) {
            cout << "Posicion [" << i << "]: " << datos[i] << endl;
        }
        cout << "-----------------------------" << endl;
    }
}

int Lista::obtenerTamano() {
    return tamano;
}