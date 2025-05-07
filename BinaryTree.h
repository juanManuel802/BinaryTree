#ifndef BINARYTREE_H
#define BINARYTREE_H

#include <iostream>
#include <vector>
#include <string>
#include <cmath>
#include "NodoAB.h"

using namespace std;

template <typename T>
class ArbolBin {
private:
    NodoAB<T>* raiz;
    int buscarPos(const vector<T>& inorden, int inicio, int fin, T valor);
    NodoAB<T>* construirArbol(const vector<T>& preorden, const vector<T>& inorden,
                            int preInicio, int preFin, int inInicio, int inFin);
    NodoAB<T>* construirDesdeExpresion(const string& expr, int inicio, int fin);
    int prioridad(char op);

public:
    ArbolBin();
    ~ArbolBin();
    void setRaiz(NodoAB<T>* nuevo);
    NodoAB<T>* getRaiz();
    void insertar(T info);
    void insertar(T info, NodoAB<T>* actual);
    void imprimirPreorden(NodoAB<T>* aux);
    void imprimirInorden(NodoAB<T>* aux);
    void imprimirPosorden(NodoAB<T>* aux);
    NodoAB<T>* buscar(T info, NodoAB<T>* actual);
    NodoAB<T>* buscarPreorden(T info, NodoAB<T>* aux);
    NodoAB<T>* buscarInorden(T info, NodoAB<T>* aux);
    NodoAB<T>* buscarPosorden(T info, NodoAB<T>* aux);
    NodoAB<T>* extraer(NodoAB<T>* nodo, T info);
    
    int altura(NodoAB<T>* nodo);
    int contarNodos(NodoAB<T>* nodo);
    bool esEquilibrado(NodoAB<T>* nodo);
    
   
    void construirDesdePreInorden(const vector<T>& preorden, const vector<T>& inorden);
    void construirDesdeExpresion(const string& expr);
    double evaluarExpresion(NodoAB<T>* nodo);
    
};

#endif // BINARYTREE_H