#ifndef NODOAB_H
#define NODOAB_H

template <typename T>
class NodoAB {
private:
    T valor;
    NodoAB<T>* izq;
    NodoAB<T>* der;

public:
    NodoAB(T val);
    T getInfo() const;
    NodoAB<T>* getIzq() const;
    NodoAB<T>* getDer() const;
    void setValor(T val);
    void setIzq(NodoAB<T>* nodo);
    void setDer(NodoAB<T>* nodo);
};

template <typename T>
NodoAB<T>::NodoAB(T val) : valor(val), izq(nullptr), der(nullptr) {}

template <typename T>
T NodoAB<T>::getInfo() const { return valor; }

template <typename T>
NodoAB<T>* NodoAB<T>::getIzq() const { return izq; }

template <typename T>
NodoAB<T>* NodoAB<T>::getDer() const { return der; }

template <typename T>
void NodoAB<T>::setValor(T val) { valor = val; }

template <typename T>
void NodoAB<T>::setIzq(NodoAB<T>* nodo) { izq = nodo; }

template <typename T>
void NodoAB<T>::setDer(NodoAB<T>* nodo) { der = nodo; }

#endif // NODOAB_H