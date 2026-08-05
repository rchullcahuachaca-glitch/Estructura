#include <windows.h>
#include <iostream>
#include "arboles/arbol.h"
#include "grafos/grafo.h"

int main() {
    // Configurar la consola para UTF-8
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    BST arbol;
    Graph grafo;
    int opcion;

    do {
        std::cout << "\n===== MENU PRINCIPAL =====\n";
        std::cout << "1. Arbol Binario de Busqueda\n";
        std::cout << "2. Grafo no dirigido\n";
        std::cout << "3. Salir\n";
        std::cout << "Opcion: ";
        std::cin >> opcion;

        switch (opcion) {
            case 1:
                arbol.menu();
                break;
            case 2:
                grafo.menu();
                break;
            case 3:
                std::cout << "Saliendo...\n";
                break;
            default:
                std::cout << "Opcion invalida.\n";
        }
    } while (opcion != 3);

    return 0;
}