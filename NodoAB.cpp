#include "NodoAB.h"
#include <iostream>
using namespace std;

NodoAB::NodoAB(int dato)
{
    info = dato;
    right = NULL;
    left = NULL;
}
NodoAB::~NodoAB()
{
}
int NodoAB::getInfo()
{
    return info;
}
void NodoAB::setInfo(int dato)
{
    info = dato;
}
NodoAB *NodoAB::getRight()
{
    return right;
}
void NodoAB::setRight(NodoAB *nuevo)
{
    right = nuevo;
}
NodoAB *NodoAB::getLeft()
{
    return left;
}
void NodoAB::setLeft(NodoAB *nuevo)
{
    left = nuevo;
}

void NodoAB::mostrarInfo()
{
    cout << info << endl;
}