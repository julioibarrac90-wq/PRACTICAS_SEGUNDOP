#ifndef MERGE_H
#define MERGE_H

#include <iostream>
#include <string>
using namespace std;

class Persona {
public:
    string nombre;
    int edad;

    void capturar();
    void mostrar();
};

class Merge {
public:
    void mergeEnteros(int arr[], int inicio, int medio, int fin);
    void mergeSortEnteros(int arr[], int inicio, int fin);

    void mergeChars(char arr[], int inicio, int medio, int fin);
    void mergeSortChars(char arr[], int inicio, int fin);

    void mergePersonas(Persona arr[], int inicio, int medio, int fin);
    void mergeSortPersonas(Persona arr[], int inicio, int fin);
};

#endif
