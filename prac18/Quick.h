#ifndef QUICK_H
#define QUICK_H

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

// -------- CLASE QUICK --------
class Quick {
public:
    void quickSortEnteros(int arr[], int inicio, int fin);
    void quickSortChars(char arr[], int inicio, int fin);
    void quickSortPersonas(Persona arr[], int inicio, int fin);
};

#endif
