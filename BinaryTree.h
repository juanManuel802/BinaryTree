#ifndef BINARYTREE_H
#define BINARYTREE_H

#include <iostream>
#include <vector>
#include "NodoAB.h"  
using namespace std;

class ArbolBin {
private:
    NodoAB* raiz;

    int buscar(const vector<int>& inorden, int inicio, int fin, int valor);
    NodoAB* construirArbol(const vector<int>& preorden, const vector<int>& inorden, 
                           int preInicio, int preFin, int inInicio, int inFin);

public:
    ArbolBin();
    ~ArbolBin();

    void setRaiz(NodoAB* nuevo);
    NodoAB* getRaiz();

    void insertar(int info);
    void insertar(int info, NodoAB* actual);
    void imprimirPreorden(NodoAB* aux);
    void imprimirInorden(NodoAB* aux);
    void imprimirPosorden(NodoAB* aux);

    NodoAB* buscar(int info, NodoAB* actual);
    NodoAB* buscarPreorden(int info, NodoAB* aux);
    NodoAB* buscarInorden(int info, NodoAB* aux);
    NodoAB* buscarPosorden(int info, NodoAB* aux);

    void construirDesdePreInorden(const vector<int>& preorden, const vector<int>& inorden);
    double evaluarExpresion(NodoAB *);
};

#endif // BINARYTREE_H