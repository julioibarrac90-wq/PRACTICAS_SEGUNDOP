#include "QuickIndirecto.h"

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
void QuickIndirecto::inicializarIndices(int idx[], int n) {
    for (int i = 0; i < n; i++)
        idx[i] = i;
}

// -------- QUICK INDIRECTO ENTEROS --------
void QuickIndirecto::quickSortEnteros(int arr[], int idx[], int inicio, int fin) {
    int i = inicio, j = fin;
    int pivote = arr[idx[(inicio + fin) / 2]];

    while (i <= j) {
        while (arr[idx[i]] < pivote) i++;
        while (arr[idx[j]] > pivote) j--;

        if (i <= j) {
            int temp = idx[i];
            idx[i] = idx[j];
            idx[j] = temp;
            i++;
            j--;
        }
    }

    if (inicio < j)
        quickSortEnteros(arr, idx, inicio, j);
    if (i < fin)
        quickSortEnteros(arr, idx, i, fin);
}

// -------- QUICK INDIRECTO CHARS --------
void QuickIndirecto::quickSortChars(char arr[], int idx[], int inicio, int fin) {
    int i = inicio, j = fin;
    char pivote = arr[idx[(inicio + fin) / 2]];

    while (i <= j) {
        while (arr[idx[i]] < pivote) i++;
        while (arr[idx[j]] > pivote) j--;

        if (i <= j) {
            int temp = idx[i];
            idx[i] = idx[j];
            idx[j] = temp;
            i++;
            j--;
        }
    }

    if (inicio < j)
        quickSortChars(arr, idx, inicio, j);
    if (i < fin)
        quickSortChars(arr, idx, i, fin);
}

// -------- QUICK INDIRECTO PERSONAS --------
void QuickIndirecto::quickSortPersonas(Persona arr[], int idx[], int inicio, int fin) {
    int i = inicio, j = fin;
    int pivote = arr[idx[(inicio + fin) / 2]].edad;

    while (i <= j) {
        while (arr[idx[i]].edad < pivote) i++;
        while (arr[idx[j]].edad > pivote) j--;

        if (i <= j) {
            int temp = idx[i];
            idx[i] = idx[j];
            idx[j] = temp;
            i++;
            j--;
        }
    }

    if (inicio < j)
        quickSortPersonas(arr, idx, inicio, j);
    if (i < fin)
        quickSortPersonas(arr, idx, i, fin);
}
