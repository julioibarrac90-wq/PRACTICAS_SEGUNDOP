#include "cola.h"
#include <iostream>

using namespace std;

Cola::Cola() {
    frente = 0;
    final = -1;
    contador = 0;
}

Cola::~Cola() {}

bool Cola::estaVacia() {
    return (contador == 0);
}

bool Cola::estaLlena() {
    return (contador == MAX);
}

void Cola::agregar(int v) {
    if (estaLlena()) {
        cout << "\n[!] Error: La cola esta llena." << endl;
    } else {
        final = (final + 1) % MAX; 
        datos[final] = v;
        contador++;
        cout << "\n[+] Elemento " << v << " agregado a la fila." << endl;
    }
}

int Cola::quitar() {
    if (estaVacia()) {
        cout << "\n[!] Error: La cola esta vacia." << endl;
        return -1;
    } else {
        int valor = datos[frente];
        frente = (frente + 1) % MAX; 
        contador--;
        return valor;
    }
}

void Cola::visualizar() {
    if (estaVacia()) {
        cout << "\nLa cola no tiene elementos." << endl;
    } else {
        cout << "\n--- ELEMENTOS EN LA COLA ---" << endl;
        int aux = frente;
        for (int i = 0; i < contador; i++) {
            cout << "[" << datos[aux] << "] ";
            aux = (aux + 1) % MAX;
        }
        cout << "\n---------------------------" << endl;
    }
}

int Cola::obtenerTamano() {
    return contador;
}