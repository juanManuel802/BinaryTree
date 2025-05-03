#ifndef NODOAB_H
#define NODOAB_H

#include <string>
using namespace std;

class NodoAB {
private:
    string valor;         
    NodoAB* izq;
    NodoAB* der;

public:
    NodoAB(string val) : valor(val), izq(nullptr), der(nullptr) {}

    // Getters
    string getInfo() const { return valor; }
    NodoAB* getIzq() const { return izq; }
    NodoAB* getDer() const { return der; }

    // Setters
    void setValor(string val) { valor = val; }
    void setIzq(NodoAB* nodo) { izq = nodo; }
    void setDer(NodoAB* nodo) { der = nodo; }
};

#endif // NODOAB_H