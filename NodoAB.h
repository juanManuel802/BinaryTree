#ifndef NODOAB_H
#define NODOAB_H
#include <iostream>
using namespace std;
class NodoAB
{
    int info;
    NodoAB *right;
    NodoAB *left;

public:
    NodoAB(int);
    ~NodoAB();
    int getInfo();
    void setInfo(int dato);
    void setRight(NodoAB *);
    NodoAB *getRight();
    void setLeft(NodoAB *);
    NodoAB *getLeft();
    void mostrarInfo();
};

#endif // NODOAB_H