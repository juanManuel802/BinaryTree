#include "BinaryTree.h"
#include <iostream>
#include <vector>

using namespace std;

void conjetura(int n, ArbolBin<int> &tree) {
    if (n != 1)
    {
        if (n % 2 == 0) {
            tree.insertar(n / 2);
            conjetura(n / 2, tree);
        }
        else{
            tree.insertar(3 * n + 1);
            conjetura(3 * n + 1, tree);
        }
    }
}
void imprimirArbol(ArbolBin<int> &tree);

int main()
{
    ArbolBin<int> tree;
    int num;
    cout << "Ingrese un numero: ";
    cin >> num;

    cout << "Conjetura de Collatz para " << num << ": " << endl;
    conjetura(num, tree);

    imprimirArbol(tree);
}

void imprimirArbol(ArbolBin<int> &tree) 
{
    cout << "Preorden: ";
    tree.imprimirPreorden(tree.getRaiz());
    cout << endl;
    cout << "Inorden: ";
    tree.imprimirInorden(tree.getRaiz());
    cout << endl;
    cout << "Posorden: ";
    tree.imprimirPosorden(tree.getRaiz());
    cout << endl;
}