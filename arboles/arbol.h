#ifndef ARBOL_H
#define ARBOL_H

class BST {
private:
    struct Nodo {
        int dato;
        Nodo* izquierdo;
        Nodo* derecho;
        Nodo(int valor);
    };
    Nodo* raiz;

    // Métodos privados recursivos
    Nodo* insertar(Nodo* nodo, int valor);
    void mostrarArbol(Nodo* nodo, int espacio, int incremento = 4) const;
    void preorden(Nodo* nodo) const;
    void inorden(Nodo* nodo) const;
    void postorden(Nodo* nodo) const;
    int altura(Nodo* nodo) const;

public:
    BST();
    ~BST();
    void agregar(int valor);
    void mostrarGrafico() const;
    void recorridoPreorden() const;
    void recorridoInorden() const;
    void recorridoPostorden() const;
    int obtenerAltura() const;
    void menu();   // menú específico del árbol
};

#endif