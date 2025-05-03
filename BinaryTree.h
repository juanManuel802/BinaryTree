#ifndef BINARYTREE_H
#define BINARYTREE_H
#include <iostream>
using namespace std;
#include "NodoAB.h"

class BinaryTree
{
private:
    NodoAB *raiz;
public:
    BinaryTree();
    ~BinaryTree();
    void setRaiz(NodoAB *);
    NodoAB *getRaiz();
    void insertarPreord(int);
    void insertarInord(int);
    void insertarPostord(int);
    void extraer(int);
    void mostrarPreord(NodoAB *);
    void mostrarInord(NodoAB *);
    void mostrarPostord(NodoAB *);
};
#endif // BINARYTREE_H