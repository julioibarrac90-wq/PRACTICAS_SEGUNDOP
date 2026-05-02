#include "PILA.h"
#include <iostream>

using namespace std;

// Al inicio no hay nodos, el tope apunta a la nada
Pila::Pila() {
    tope = nullptr;
    contador = 0;
}

// El destructor limpia la memoria al cerrar el programa
Pila::~Pila() {
    while (!estaVacia()) {
        quitar();
    }
}

bool Pila::estaVacia() {
    return (tope == nullptr);
}

// En una pila dinamica, la pila solo se llena si se acaba la memoria RAM
bool Pila::estaLlena() {
    return false; 
}

// 1. AGREGAR (Push)
void Pila::agregar(int v) {
    Nodo* nuevo = new Nodo(); // Creamos una nuevo  en la  memoria
    nuevo->dato = v;          // Le ponemos el valor
    nuevo->siguiente = tope;  // El nuevo nodo se pone encima del anterior tope
    tope = nuevo;             // Ahora el nuevo nodo es el que manda arriba
    contador++;
    cout << "\n[+] Elemento " << v << " apilado correctamente." << endl;
}

// 2. QUITAR (Pop)
int Pila::quitar() {
    if (estaVacia()) {
        cout << "\n[!] Error: Pila vacia." << endl;
        return -1;
    } else {
        Nodo* auxiliar = tope;    // Guardamos el nodo para no perderlo
        int valor = auxiliar->dato; // Guardamos el numero antes de borrar
        tope = tope->siguiente;   // El tope ahora es el que estaba abajo
        delete auxiliar;          // Borramos la cajita vieja de la memoria
        contador--;
        return valor;
    }
}

// 3. VISUALIZAR
void Pila::visualizar() {
    if (estaVacia()) {
        cout << "\nLa pila esta vacia." << endl;
    } else {
        cout << "\n--- PILA DINAMICA ACTUAL ---" << endl;
        Nodo* actual = tope;
        while (actual != nullptr) { // Recorremos de arriba a abajo
            cout << "|   " << actual->dato << "   |" << endl;
            actual = actual->siguiente;
        }
        cout << "-------------" << endl;
    }
}

int Pila::obtenerTamano() {
    return contador;
}