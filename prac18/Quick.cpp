#include "Quick.h"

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

// -------- QUICK ENTEROS --------
void Quick::quickSortEnteros(int arr[], int inicio, int fin) {
    int i = inicio, j = fin;
    int pivote = arr[(inicio + fin) / 2];

    while (i <= j) {
        while (arr[i] < pivote) i++;
        while (arr[j] > pivote) j--;

        if (i <= j) {
            int temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
            i++;
            j--;
        }
    }

    if (inicio < j)
        quickSortEnteros(arr, inicio, j);
    if (i < fin)
        quickSortEnteros(arr, i, fin);
}

// -------- QUICK CHARS --------
void Quick::quickSortChars(char arr[], int inicio, int fin) {
    int i = inicio, j = fin;
    char pivote = arr[(inicio + fin) / 2];

    while (i <= j) {
        while (arr[i] < pivote) i++;
        while (arr[j] > pivote) j--;

        if (i <= j) {
            char temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
            i++;
            j--;
        }
    }

    if (inicio < j)
        quickSortChars(arr, inicio, j);
    if (i < fin)
        quickSortChars(arr, i, fin);
}

// -------- QUICK PERSONAS --------
void Quick::quickSortPersonas(Persona arr[], int inicio, int fin) {
    int i = inicio, j = fin;
    int pivote = arr[(inicio + fin) / 2].edad;

    while (i <= j) {
        while (arr[i].edad < pivote) i++;
        while (arr[j].edad > pivote) j--;

        if (i <= j) {
            Persona temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
            i++;
            j--;
        }
    }

    if (inicio < j)
        quickSortPersonas(arr, inicio, j);
    if (i < fin)
        quickSortPersonas(arr, i, fin);
}
