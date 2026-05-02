#ifndef MERGEINDIRECTO_H
#define MERGEINDIRECTO_H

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

// -------- CLASE MERGE INDIRECTO --------
class MergeIndirecto {
public:
    void inicializarIndices(int idx[], int n);

    void mergeEnteros(int arr[], int idx[], int inicio, int medio, int fin);
    void mergeSortEnteros(int arr[], int idx[], int inicio, int fin);

    void mergeChars(char arr[], int idx[], int inicio, int medio, int fin);
    void mergeSortChars(char arr[], int idx[], int inicio, int fin);

    void mergePersonas(Persona arr[], int idx[], int inicio, int medio, int fin);
    void mergeSortPersonas(Persona arr[], int idx[], int inicio, int fin);
};

#endif
