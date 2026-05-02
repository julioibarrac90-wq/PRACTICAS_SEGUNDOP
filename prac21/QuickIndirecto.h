#ifndef QUICKINDIRECTO_H
#define QUICKINDIRECTO_H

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

// -------- CLASE QUICK INDIRECTO --------
class QuickIndirecto {
public:
    void inicializarIndices(int idx[], int n);

    void quickSortEnteros(int arr[], int idx[], int inicio, int fin);
    void quickSortChars(char arr[], int idx[], int inicio, int fin);
    void quickSortPersonas(Persona arr[], int idx[], int inicio, int fin);
};

#endif
