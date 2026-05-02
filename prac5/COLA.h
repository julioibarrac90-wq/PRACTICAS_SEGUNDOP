#ifndef COLA_H
#define COLA_H

// La pieza básica: un nodo que guarda un número y apunta al siguiente
struct Nodo {
    int dato;
    Nodo* siguiente;
};

class Cola {
private:
    Nodo* frente;    // Puntero al primer elemento de la fila
    Nodo* final;     // Puntero al ultimo elemento de la fila
    int contador;    // Para saber cuántos elementos hay

public:
    Cola();          // Constructor: Inicia la cola vacía
    ~Cola();         // Destructor: Limpia la memoria al terminar
    
    bool estaVacia();    // Opción 4
    bool estaLlena();    // Opción 5 (Siempre falso en dinámica)
    void agregar(int v); // Opción 1 (Encolar)
    int quitar();        // Opción 2 (Desencolar)
    void visualizar();   // Opción 3
    int obtenerTamano(); // Opción 6
};

#endif