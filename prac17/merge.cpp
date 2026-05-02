#include "Merge.h"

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

// -------- MERGE ENTEROS --------
void Merge::mergeEnteros(int arr[], int inicio, int medio, int fin) {
    int temp[100];
    int i = inicio, j = medio + 1, k = 0;

    while (i <= medio && j <= fin) {
        if (arr[i] < arr[j]) temp[k++] = arr[i++];
        else temp[k++] = arr[j++];
    }

    while (i <= medio) temp[k++] = arr[i++];
    while (j <= fin) temp[k++] = arr[j++];

    for (int x = 0; x < k; x++)
        arr[inicio + x] = temp[x];
}

void Merge::mergeSortEnteros(int arr[], int inicio, int fin) {
    if (inicio < fin) {
        int medio = (inicio + fin) / 2;
        mergeSortEnteros(arr, inicio, medio);
        mergeSortEnteros(arr, medio + 1, fin);
        mergeEnteros(arr, inicio, medio, fin);
    }
}

// -------- MERGE CHARS --------
void Merge::mergeChars(char arr[], int inicio, int medio, int fin) {
    char temp[100];
    int i = inicio, j = medio + 1, k = 0;

    while (i <= medio && j <= fin) {
        if (arr[i] < arr[j]) temp[k++] = arr[i++];
        else temp[k++] = arr[j++];
    }

    while (i <= medio) temp[k++] = arr[i++];
    while (j <= fin) temp[k++] = arr[j++];

    for (int x = 0; x < k; x++)
        arr[inicio + x] = temp[x];
}

void Merge::mergeSortChars(char arr[], int inicio, int fin) {
    if (inicio < fin) {
        int medio = (inicio + fin) / 2;
        mergeSortChars(arr, inicio, medio);
        mergeSortChars(arr, medio + 1, fin);
        mergeChars(arr, inicio, medio, fin);
    }
}

// -------- MERGE PERSONAS --------
void Merge::mergePersonas(Persona arr[], int inicio, int medio, int fin) {
    Persona temp[100];
    int i = inicio, j = medio + 1, k = 0;

    while (i <= medio && j <= fin) {
        if (arr[i].edad < arr[j].edad)
            temp[k++] = arr[i++];
        else
            temp[k++] = arr[j++];
    }

    while (i <= medio) temp[k++] = arr[i++];
    while (j <= fin) temp[k++] = arr[j++];

    for (int x = 0; x < k; x++)
        arr[inicio + x] = temp[x];
}

void Merge::mergeSortPersonas(Persona arr[], int inicio, int fin) {
    if (inicio < fin) {
        int medio = (inicio + fin) / 2;
        mergeSortPersonas(arr, inicio, medio);
        mergeSortPersonas(arr, medio + 1, fin);
        mergePersonas(arr, inicio, medio, fin);
    }
}
