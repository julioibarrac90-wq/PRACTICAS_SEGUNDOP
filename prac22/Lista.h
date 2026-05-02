#ifndef LISTA_H
#define LISTA_H

#include <iostream>
#include <string>
using namespace std;

// -------- NODO ENTEROS --------
class Nodo {
public:
    int dato;
    Nodo* siguiente;

    Nodo(int d);
};

// -------- CLASE LISTA ENTEROS --------
class ListaEnteros {
private:
    Nodo* cabeza;

public:
    ListaEnteros();

    void insertar(int valor);
    void mostrar();
};

// -------- CLASE PERSONA --------
class Persona {
public:
    string nombre;
    int edad;
    Persona* siguiente;

    Persona(string n, int e);
};

// -------- CLASE LISTA PERSONAS --------
class ListaPersonas {
private:
    Persona* cabeza;

public:
    ListaPersonas();

    void insertar(string nombre, int edad);
    void mostrar();
};

#endif
