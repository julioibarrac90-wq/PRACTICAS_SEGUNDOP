#include "MergeIndirecto.h"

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
void MergeIndirecto::inicializarIndices(int idx[], int n) {
    for (int i = 0; i < n; i++)
        idx[i] = i;
}

// -------- MERGE ENTEROS --------
void MergeIndirecto::mergeEnteros(int arr[], int idx[], int inicio, int medio, int fin) {
    int temp[100];
    int i = inicio, j = medio + 1, k = 0;

    while (i <= medio && j <= fin) {
        if (arr[idx[i]] < arr[idx[j]])
            temp[k++] = idx[i++];
        else
            temp[k++] = idx[j++];
    }

    while (i <= medio) temp[k++] = idx[i++];
    while (j <= fin) temp[k++] = idx[j++];

    for (int x = 0; x < k; x++)
        idx[inicio + x] = temp[x];
}

void MergeIndirecto::mergeSortEnteros(int arr[], int idx[], int inicio, int fin) {
    if (inicio < fin) {
        int medio = (inicio + fin) / 2;
        mergeSortEnteros(arr, idx, inicio, medio);
        mergeSortEnteros(arr, idx, medio + 1, fin);
        mergeEnteros(arr, idx, inicio, medio, fin);
    }
}

// -------- MERGE CHARS --------
void MergeIndirecto::mergeChars(char arr[], int idx[], int inicio, int medio, int fin) {
    int temp[100];
    int i = inicio, j = medio + 1, k = 0;

    while (i <= medio && j <= fin) {
        if (arr[idx[i]] < arr[idx[j]])
            temp[k++] = idx[i++];
        else
            temp[k++] = idx[j++];
    }

    while (i <= medio) temp[k++] = idx[i++];
    while (j <= fin) temp[k++] = idx[j++];

    for (int x = 0; x < k; x++)
        idx[inicio + x] = temp[x];
}

void MergeIndirecto::mergeSortChars(char arr[], int idx[], int inicio, int fin) {
    if (inicio < fin) {
        int medio = (inicio + fin) / 2;
        mergeSortChars(arr, idx, inicio, medio);
        mergeSortChars(arr, idx, medio + 1, fin);
        mergeChars(arr, idx, inicio, medio, fin);
    }
}

// -------- MERGE PERSONAS --------
void MergeIndirecto::mergePersonas(Persona arr[], int idx[], int inicio, int medio, int fin) {
    int temp[100];
    int i = inicio, j = medio + 1, k = 0;

    while (i <= medio && j <= fin) {
        if (arr[idx[i]].edad < arr[idx[j]].edad)
            temp[k++] = idx[i++];
        else
            temp[k++] = idx[j++];
    }

    while (i <= medio) temp[k++] = idx[i++];
    while (j <= fin) temp[k++] = idx[j++];

    for (int x = 0; x < k; x++)
        idx[inicio + x] = temp[x];
}

void MergeIndirecto::mergeSortPersonas(Persona arr[], int idx[], int inicio, int fin) {
    if (inicio < fin) {
        int medio = (inicio + fin) / 2;
        mergeSortPersonas(arr, idx, inicio, medio);
        mergeSortPersonas(arr, idx, medio + 1, fin);
        mergePersonas(arr, idx, inicio, medio, fin);
    }
}
