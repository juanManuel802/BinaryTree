#include <iostream>
using namespace std;
#include "BinaryTree.h"

int main() {
    BinaryTree *tree = new BinaryTree();

    tree->insertar(53);
    tree->insertar(34);
    tree->insertar(70);
    tree->insertar(20);
    tree->insertar(90);
    tree->insertar(60);
    tree->insertar(80);

    cout << "Mostrando el arbol" << endl;
    tree->mostrar(tree->getRaiz());

    return 0;
}