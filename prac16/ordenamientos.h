#ifndef ORDENAMIENTOS_H
#define ORDENAMIENTOS_H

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

// -------- CLASE ORDENADOR --------
class Ordenador {
public:
    void burbujaEnteros(int arr[], int n);
    void burbujaChars(char arr[], int n);
    void burbujaPersonas(Persona arr[], int n);
};

#endif
