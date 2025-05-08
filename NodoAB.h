#ifndef NODOAB_H
#define NODOAB_H
#include <iostream>
using namespace std;

template <typename T>
class NodoAB {
private:
    T info;
    NodoAB<T>* izq;
    NodoAB<T>* der;
    void visualizar(NodoAB<T>* nodo);

public:
    NodoAB(T val);
    T getInfo() const;
    NodoAB<T>* getIzq() const;
    NodoAB<T>* getDer() const;
    void setInfo(T val);
    void setIzq(NodoAB<T>* nodo);
    void setDer(NodoAB<T>* nodo);
};

template <typename T>
NodoAB<T>::NodoAB(T val) : info(val), izq(nullptr), der(nullptr) {}

template <typename T>
void NodoAB<T>::visualizar(NodoAB<T>* nodo) {
    if (nodo) {
        cout << "Existe | " << nodo->getInfo() << endl;
    } else {
        cout << "null | " << endl;
    }
}

template <typename T>
T NodoAB<T>::getInfo() const { return info; }

template <typename T>
NodoAB<T>* NodoAB<T>::getIzq() const { return izq; }

template <typename T>
NodoAB<T>* NodoAB<T>::getDer() const { return der; }

template <typename T>
void NodoAB<T>::setInfo(T val) { info = val; }

template <typename T>
void NodoAB<T>::setIzq(NodoAB<T>* nodo) { 
    izq = nodo;
    cout << "izq: " << info << " -> ";
    visualizar(nodo);
    cout << endl;
}

template <typename T>
void NodoAB<T>::setDer(NodoAB<T>* nodo) { 
    der = nodo;
    cout << "der: " << info << " -> ";
    visualizar(nodo); 
    cout << endl;
}

#endif // NODOAB_H