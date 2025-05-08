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
    NodoAB<T>* construirArbolPreIn(const vector<T>& preorden, const vector<T>& inorden,
                            int preInicio, int preFin, int inInicio, int inFin);
    NodoAB<T>* construirArbolPosIn(const vector<T>& posorden, const vector<T>& inorden,
                            int posInicio, int posFin,
                            int inInicio, int inFin);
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
    
    int peso(NodoAB<T>* nodo);
    int altura(NodoAB<T>* nodo);
    int grado(NodoAB<T>* nodo);
    bool esEquiponderado(NodoAB<T>* nodo);
    void imprimirPorNiveles();    
   
    void construirDesdePreInorden(const vector<T>& preorden, const vector<T>& inorden);
    void construirDesdePosInorden(const vector<T>& posorden, const vector<T>& inorden);
    void construirDesdeExpresion(const string& expr);
    double evaluarExpresion(NodoAB<T>* nodo);

    void multiplicarHijos(NodoAB<T>* nodo);

    NodoAB<T>* rotacionIzquierda(NodoAB<T> *p);
    NodoAB<T>* rotacionDerecha(NodoAB<T> *p);
    NodoAB<T>* dobleRotacionIzquierda(NodoAB<T> *p);
    NodoAB<T>* dobleRotacionDerecha(NodoAB<T> *p);
    NodoAB<T>* balanceo(NodoAB<T> *p);
};

#include "BinaryTree.tpp"

#endif // BINARYTREE_H