#include "grafo.h"
#include <iostream>
#include <iomanip>
using namespace std;

Graph::Graph() : numVertices(0) {
    for (int i = 0; i < MAX; ++i)
        for (int j = 0; j < MAX; ++j)
            matriz[i][j] = 0;
}

void Graph::agregarVertice() {
    if (numVertices >= MAX) {
        cout << "No se pueden agregar más vértices.\n";
        return;
    }
    numVertices++;
    cout << "Vértice " << numVertices - 1 << " agregado.\n";
}

void Graph::agregarArista(int origen, int destino) {
    if (numVertices < 2) {
        cout << "Debe haber al menos dos vértices.\n";
        return;
    }
    if (origen < 0 || origen >= numVertices || destino < 0 || destino >= numVertices) {
        cout << "Vértices inválidos.\n";
        return;
    }
    if (origen == destino) {
        cout << "No se permiten bucles.\n";
        return;
    }
    if (matriz[origen][destino] == 1) {
        cout << "La arista ya existe.\n";
        return;
    }
    matriz[origen][destino] = 1;
    matriz[destino][origen] = 1;
    cout << "Arista agregada entre " << origen << " y " << destino << ".\n";
}

void Graph::mostrarMatriz() const {
    if (numVertices == 0) {
        cout << "No hay vértices.\n";
        return;
    }
    cout << "\nMATRIZ DE ADYACENCIA\n";
    cout << "    ";
    for (int i = 0; i < numVertices; ++i)
        cout << setw(4) << i;
    cout << endl;
    for (int i = 0; i < numVertices; ++i) {
        cout << setw(4) << i;
        for (int j = 0; j < numVertices; ++j)
            cout << setw(4) << matriz[i][j];
        cout << endl;
    }
}

int Graph::contarVertices() const {
    return numVertices;
}

int Graph::contarAristas() const {
    int cont = 0;
    for (int i = 0; i < numVertices; ++i)
        for (int j = i + 1; j < numVertices; ++j)
            if (matriz[i][j] == 1) cont++;
    return cont;
}

// Menú específico del grafo
void Graph::menu() {
    int opcion, v1, v2;
    do {
        cout << "\n--- MENÚ GRAFO NO DIRIGIDO ---\n";
        cout << "1. Agregar vértice\n";
        cout << "2. Agregar arista\n";
        cout << "3. Mostrar matriz\n";
        cout << "4. Contar vértices\n";
        cout << "5. Contar aristas\n";
        cout << "6. Volver al menú principal\n";
        cout << "Opción: ";
        cin >> opcion;
        switch (opcion) {
            case 1:
                agregarVertice();
                break;
            case 2:
                cout << "Origen: "; cin >> v1;
                cout << "Destino: "; cin >> v2;
                agregarArista(v1, v2);
                break;
            case 3:
                mostrarMatriz();
                break;
            case 4:
                cout << "Vértices: " << contarVertices() << endl;
                break;
            case 5:
                cout << "Aristas: " << contarAristas() << endl;
                break;
            case 6:
                break;
            default:
                cout << "Opción inválida.\n";
        }
    } while (opcion != 6);
}