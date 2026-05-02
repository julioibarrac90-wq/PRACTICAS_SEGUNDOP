#ifndef PILA_H
#define PILA_H

#include <iostream>
using namespace std;

// -------- NODO --------
class Nodo {
public:
    int dato;
    Nodo* siguiente;

    Nodo(int d);
};

// -------- CLASE PILA --------
class Pila {
private:
    Nodo* tope;

public:
    Pila();

    void push(int valor);
    void pop();
    void top();
    void mostrar();
    bool estaVacia();
};

#endif
