#include <iostream>
#include <vector>
#include <limits>
#include "arboles/arbol.h"
#include "grafos/grafo.h"

using namespace std;

// Función para mostrar el menú de operaciones sobre un árbol específico
void menuArbol(BST& arbol) {
    int opcion, valor;
    do {
        cout << "\n--- OPERACIONES SOBRE ARBOL SELECCIONADO ---\n";
        cout << "1. Insertar nodo\n";
        cout << "2. Mostrar graficamente\n";
        cout << "3. Recorrido Preorden\n";
        cout << "4. Recorrido Inorden\n";
        cout << "5. Recorrido Postorden\n";
        cout << "6. Calcular altura\n";
        cout << "7. Volver al menu de arboles\n";
        cout << "Opcion: ";
        cin >> opcion;

        switch (opcion) {
            case 1:
                cout << "Valor: ";
                cin >> valor;
                arbol.agregar(valor);
                break;
            case 2:
                arbol.mostrarGrafico();
                break;
            case 3:
                arbol.recorridoPreorden();
                break;
            case 4:
                arbol.recorridoInorden();
                break;
            case 5:
                arbol.recorridoPostorden();
                break;
            case 6:
                cout << "Altura: " << arbol.obtenerAltura() << endl;
                break;
            case 7:
                break;
            default:
                cout << "Opcion invalida.\n";
        }
    } while (opcion != 7);
}

// Función para gestionar los árboles (menú de selección y creación)
void gestionArboles() {
    vector<BST> arboles;          // Vector que contendrá todos los árboles
    int opcion, indice;

    // Preguntar cuántos árboles crear al inicio
    int cantidad;
    cout << "\nCuantos arboles desea crear? ";
    cin >> cantidad;

    // Validar que sea un número positivo (máximo 10 para no saturar)
    if (cantidad < 1) cantidad = 1;
    if (cantidad > 10) cantidad = 10;

    // Crear los árboles iniciales (cada uno vacío)
    for (int i = 0; i < cantidad; ++i) {
        arboles.push_back(BST());
        cout << "Arbol " << i+1 << " creado.\n";
    }

    do {
        cout << "\n--- GESTION DE ARBOLES ---\n";
        cout << "Arboles disponibles: " << arboles.size() << "\n";
        cout << "1. Seleccionar un arbol (para operar)\n";
        cout << "2. Agregar un nuevo arbol\n";
        cout << "3. Volver al menu principal\n";
        cout << "Opcion: ";
        cin >> opcion;

        switch (opcion) {
            case 1: {
                if (arboles.empty()) {
                    cout << "No hay arboles disponibles. Agregue uno primero.\n";
                    break;
                }
                cout << "Indice del arbol (1 a " << arboles.size() << "): ";
                cin >> indice;
                if (indice < 1 || indice > (int)arboles.size()) {
                    cout << "Indice invalido.\n";
                } else {
                    // Llamar al menú de operaciones sobre el árbol seleccionado
                    menuArbol(arboles[indice - 1]);
                }
                break;
            }
            case 2: {
                arboles.push_back(BST());
                cout << "Nuevo arbol agregado. Total: " << arboles.size() << "\n";
                break;
            }
            case 3:
                cout << "Volviendo al menu principal...\n";
                break;
            default:
                cout << "Opcion invalida.\n";
        }
    } while (opcion != 3);
}

// Menú principal (igual que antes, pero con la nueva función)
int main() {
    // Configurar consola para UTF-8 si se desea (opcional)
    // system("chcp 65001 > nul");  // Descomentar si usas acentos

    int opcion;
    Graph grafo;   // Solo un grafo, pero podría adaptarse igual

    do {
        cout << "\n===== MENU PRINCIPAL =====\n";
        cout << "1. Arbol Binario de Busqueda (multiples arboles)\n";
        cout << "2. Grafo no dirigido (un solo grafo)\n";
        cout << "3. Salir\n";
        cout << "Opcion: ";
        cin >> opcion;

        switch (opcion) {
            case 1:
                gestionArboles();   // Aquí se manejan varios árboles
                break;
            case 2:
                grafo.menu();       // Suponiendo que Graph tiene su propio menú
                break;
            case 3:
                cout << "Saliendo...\n";
                break;
            default:
                cout << "Opcion invalida.\n";
        }
    } while (opcion != 3);

    return 0;
}