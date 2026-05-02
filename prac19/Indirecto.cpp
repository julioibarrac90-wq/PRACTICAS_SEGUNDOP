#include "Indirecto.h"

// -------- PERSONA --------
void Persona::capturar() {
    cout << "Nombre: ";
    cin >> nombre;
    cout << "Edad: ";
    cin >> edad;
}

void Persona::mostrar() {
    cout << nombre << " (" << edad << " años)" << endl;
}

// -------- INDICES --------
void Indirecto::inicializarIndices(int idx[], int n) {
    for (int i = 0; i < n; i++)
        idx[i] = i;
}

// -------- BURBUJA INDIRECTA ENTEROS --------
void Indirecto::burbujaEnteros(int arr[], int idx[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[idx[j]] > arr[idx[j + 1]]) {
                int temp = idx[j];
                idx[j] = idx[j + 1];
                idx[j + 1] = temp;
            }
        }
    }
}

// -------- BURBUJA INDIRECTA CHARS --------
void Indirecto::burbujaChars(char arr[], int idx[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[idx[j]] > arr[idx[j + 1]]) {
                int temp = idx[j];
                idx[j] = idx[j + 1];
                idx[j + 1] = temp;
            }
        }
    }
}

// -------- BURBUJA INDIRECTA PERSONAS --------
void Indirecto::burbujaPersonas(Persona arr[], int idx[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[idx[j]].edad > arr[idx[j + 1]].edad) {
                int temp = idx[j];
                idx[j] = idx[j + 1];
                idx[j + 1] = temp;
            }
        }
    }
}
