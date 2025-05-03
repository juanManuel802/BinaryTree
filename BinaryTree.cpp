#include "BinaryTree.h"
#include <iostream>
#include <cmath>

using namespace std;

ArbolBin::ArbolBin() {
    raiz = nullptr;
}

ArbolBin::~ArbolBin() {}

void ArbolBin::setRaiz(NodoAB* nuevo) {
    raiz = nuevo;
}

NodoAB* ArbolBin::getRaiz() {
    return raiz;
}

void ArbolBin::insertar(int info) {
    NodoAB* nuevo = new NodoAB(to_string(info)); 
    if (!raiz) {
        raiz = nuevo;
    } else {
        NodoAB* actual = raiz;
        NodoAB* anterior = nullptr;
        while (actual && actual->getInfo() != to_string(info)) {
            anterior = actual;
            if (info < stoi(actual->getInfo())) 
                actual = actual->getIzq();
            else
                actual = actual->getDer();
        }
        if (!actual) {
            if (info < stoi(anterior->getInfo()))
                anterior->setIzq(nuevo);
            else
                anterior->setDer(nuevo);
        } else {
            cout << "El nodo: " << info << " ya existe en el árbol" << endl;
            delete nuevo;
        }
    }
}
void ArbolBin::insertar(int info, NodoAB* actual) {
    NodoAB* nuevo = new NodoAB(to_string(info));
    if (!raiz) {
        raiz = nuevo;
    } else {
        if (info < stoi(actual->getInfo())) {
            if (actual->getIzq() == nullptr) {
                actual->setIzq(nuevo);
            } else {
                insertar(info, actual->getIzq());
            }
        } else {
            if (actual->getDer() == nullptr) {
                actual->setDer(nuevo);
            } else {
                insertar(info, actual->getDer());
            }
        }
    }
}

void ArbolBin::imprimirPreorden(NodoAB* aux) {
    if (!aux) {
        if (!raiz) cout << "El árbol está vacío" << endl;
        return;
    }
    cout << aux->getInfo() << " - ";
    imprimirPreorden(aux->getIzq());
    imprimirPreorden(aux->getDer());
}

void ArbolBin::imprimirInorden(NodoAB* aux) {
    if (!aux) {
        if (!raiz) cout << "El árbol está vacío" << endl;
        return;
    }
    imprimirInorden(aux->getIzq());
    cout << aux->getInfo() << " - ";
    imprimirInorden(aux->getDer());
}

void ArbolBin::imprimirPosorden(NodoAB* aux) {
    if (!aux) {
        if (!raiz) cout << "El árbol está vacío" << endl;
        return;
    }
    imprimirPosorden(aux->getIzq());
    imprimirPosorden(aux->getDer());
    cout << aux->getInfo() << " - ";
}

NodoAB* ArbolBin::buscar(int info, NodoAB* actual) {
    if (!raiz) {
        cout << "El árbol está vacío, no se puede buscar" << endl;
        return nullptr;
    }

    actual = raiz;
    while (actual && stoi(actual->getInfo()) != info) { 
        if (info < stoi(actual->getInfo()))
            actual = actual->getIzq();
        else
            actual = actual->getDer();
    }

    if (actual && stoi(actual->getInfo()) == info) {
        cout << "El nodo: " << actual->getInfo() << " fue encontrado" << endl;
        return actual;
    } else {
        cout << "El nodo: " << info << " no fue encontrado" << endl;
        return nullptr;
    }
}

NodoAB* ArbolBin::buscarPreorden(int info, NodoAB *aux) {
    if (!aux) {
        if (!raiz) cout << "Arbol vacio" << endl;
        return nullptr;
    }
    if (info == stoi(aux->getInfo())) { 
        return aux;
    } else {
        NodoAB* encontrado = buscarPreorden(info, aux->getIzq());
        if (encontrado) return encontrado; // Si se encuentra en el subárbol izquierdo, retorna
        return buscarPreorden(info, aux->getDer()); // Busca en el subárbol derecho
    }
}

NodoAB* ArbolBin::buscarInorden(int info, NodoAB *aux) {
    if (!aux) {
        if (!raiz) cout << "Arbol vacio" << endl;
        return nullptr;
    }
    NodoAB* encontrado = buscarInorden(info, aux->getIzq());
    if (encontrado) return encontrado; // Si se encuentra en el subárbol izquierdo, retorna
    if (info == stoi(aux->getInfo())) { // Cambiado '=' por '=='
        return aux;
    }
    return buscarInorden(info, aux->getDer()); // Busca en el subárbol derecho
}

NodoAB* ArbolBin::buscarPosorden(int info, NodoAB *aux) {
    if (!aux) {
        if (!raiz) cout << "Arbol vacio" << endl;
        return nullptr;
    }
    NodoAB* encontrado = buscarPosorden(info, aux->getIzq());
    if (encontrado) return encontrado; // Si se encuentra en el subárbol izquierdo, retorna
    encontrado = buscarPosorden(info, aux->getDer());
    if (encontrado) return encontrado; // Si se encuentra en el subárbol derecho, retorna
    if (info == stoi(aux->getInfo())) { 
        return aux;
    }
    return nullptr; // Si no se encuentra en ningún lado, retorna nullptr
}

int ArbolBin::buscar(const vector<int>& inorden, int inicio, int fin, int valor) {
    for (int i = inicio; i <= fin; ++i)
        if (inorden[i] == valor)
            return i;
    return -1;
}

NodoAB* ArbolBin::construirArbol(const vector<int>& preorden, const vector<int>& inorden,
                                 int preInicio, int preFin, int inInicio, int inFin) {
    if (preInicio > preFin || inInicio > inFin)
        return nullptr;

    int raizValor = preorden[preInicio];
    NodoAB* nodoRaiz = new NodoAB(to_string(raizValor));

    int indiceRaiz = buscar(inorden, inInicio, inFin, raizValor);
    int cantidadIzq = indiceRaiz - inInicio;

    nodoRaiz->setIzq(construirArbol(preorden, inorden,
        preInicio + 1, preInicio + cantidadIzq,
        inInicio, indiceRaiz - 1));

    nodoRaiz->setDer(construirArbol(preorden, inorden,
        preInicio + cantidadIzq + 1, preFin,
        indiceRaiz + 1, inFin));

    return nodoRaiz;
}

void ArbolBin::construirDesdePreInorden(const vector<int>& preorden, const vector<int>& inorden) {
    raiz = construirArbol(preorden, inorden, 0, preorden.size() - 1, 0, inorden.size() - 1);
}

double ArbolBin::evaluarExpresion(NodoAB* nodo) {
    if (!nodo) return 0;

    string val = nodo->getInfo();

    if (val != "+" && val != "-" && val != "*" && val != "/" && val != "^") {
        return std::stod(val);
    }

    double izquierda = evaluarExpresion(nodo->getIzq());
    double derecha = evaluarExpresion(nodo->getDer());

    if (val == "+") return izquierda + derecha;
    if (val == "-") return izquierda - derecha;
    if (val == "*") return izquierda * derecha;
    if (val == "/") return derecha != 0 ? izquierda / derecha : 0;
    if (val == "^") return pow(izquierda, derecha);

    return 0;
}