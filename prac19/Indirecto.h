#ifndef INDIRECTO_H
#define INDIRECTO_H

#include <iostream>
#include <string>
using namespace std;

// -------- CLASE PERSONA --------
class Persona {
public:
    string nombre;
    int edad;

    void capturar();
    void mostrar();
};

// -------- CLASE INDIRECTO --------
class Indirecto {
public:
    void burbujaEnteros(int arr[], int idx[], int n);
    void burbujaChars(char arr[], int idx[], int n);
    void burbujaPersonas(Persona arr[], int idx[], int n);

    void inicializarIndices(int idx[], int n);
};

#endif
