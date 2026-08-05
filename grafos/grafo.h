#ifndef GRAFO_H
#define GRAFO_H

class Graph {
private:
    static const int MAX = 20;
    int matriz[MAX][MAX];
    int numVertices;

public:
    Graph();
    void agregarVertice();
    void agregarArista(int origen, int destino);
    void mostrarMatriz() const;
    int contarVertices() const;
    int contarAristas() const;
    void menu();   // menú específico del grafo
};

#endif