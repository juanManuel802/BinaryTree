#include "BinaryTree.h"
#include <queue>

template <typename T>
ArbolBin<T>::ArbolBin() : raiz(nullptr) {}

template <typename T>
ArbolBin<T>::~ArbolBin() {}

template <typename T>
void ArbolBin<T>::setRaiz(NodoAB<T>* nuevo) {
    raiz = nuevo;
}

template <typename T>
NodoAB<T>* ArbolBin<T>::getRaiz() {
    return raiz;
}

template <typename T>
void ArbolBin<T>::insertar(T info) {
    NodoAB<T>* nuevo = new NodoAB<T>(info);
    if (!raiz) {
        raiz = nuevo;
    } else {
        NodoAB<T>* actual = raiz;
        NodoAB<T>* anterior = nullptr;
        while (actual && actual->getInfo() != info) {
            anterior = actual;
            if (info < actual->getInfo())
                actual = actual->getIzq();
            else
                actual = actual->getDer();
        }
        if (!actual) {
            if (info < anterior->getInfo())
                anterior->setIzq(nuevo);
            else
                anterior->setDer(nuevo);
        } else {
            cout << "El nodo: " << info << " ya existe en el árbol" << endl;
            delete nuevo;
        }
    }
}

template <typename T>
void ArbolBin<T>::insertar(T info, NodoAB<T>* actual) {
    NodoAB<T>* nuevo = new NodoAB<T>(info);
    if (!raiz) {
        raiz = nuevo;
    } else {
        if (info < actual->getInfo()) {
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

template <typename T>
void ArbolBin<T>::imprimirPreorden(NodoAB<T>* aux) {
    if (!aux) {
        if (!raiz) cout << "El árbol está vacío" << endl;
        return;
    }
    cout << aux->getInfo() << " - ";
    imprimirPreorden(aux->getIzq());
    imprimirPreorden(aux->getDer());
}

template <typename T>
void ArbolBin<T>::imprimirInorden(NodoAB<T>* aux) {
    if (!aux) {
        if (!raiz) cout << "El árbol está vacío" << endl;
        return;
    }
    imprimirInorden(aux->getIzq());
    cout << aux->getInfo() << " - ";
    imprimirInorden(aux->getDer());
}

template <typename T>
void ArbolBin<T>::imprimirPosorden(NodoAB<T>* aux) {
    if (!aux) {
        if (!raiz) cout << "El árbol está vacío" << endl;
        return;
    }
    imprimirPosorden(aux->getIzq());
    imprimirPosorden(aux->getDer());
    cout << aux->getInfo() << " - ";
}

template <typename T>
NodoAB<T>* ArbolBin<T>::buscar(T info, NodoAB<T>* actual) {
    if (!raiz) {
        cout << "El árbol está vacío, no se puede buscar" << endl;
        return nullptr;
    }

    actual = raiz;
    while (actual && actual->getInfo() != info) {
        if (info < actual->getInfo())
            actual = actual->getIzq();
        else
            actual = actual->getDer();
    }

    if (actual && actual->getInfo() == info) {
        cout << "El nodo: " << actual->getInfo() << " fue encontrado" << endl;
        return actual;
    } else {
        cout << "El nodo: " << info << " no fue encontrado" << endl;
        return nullptr;
    }
}

template <typename T>
NodoAB<T>* ArbolBin<T>::buscarPreorden(T info, NodoAB<T>* aux) {
    if (!aux) {
        if (!raiz) cout << "Arbol vacio" << endl;
        return nullptr;
    }
    if (info == aux->getInfo()) {
        return aux;
    } else {
        NodoAB<T>* encontrado = buscarPreorden(info, aux->getIzq());
        if (encontrado) return encontrado;
        return buscarPreorden(info, aux->getDer());
    }
}

template <typename T>
NodoAB<T>* ArbolBin<T>::buscarInorden(T info, NodoAB<T>* aux) {
    if (!aux) {
        if (!raiz) cout << "Arbol vacio" << endl;
        return nullptr;
    }
    NodoAB<T>* encontrado = buscarInorden(info, aux->getIzq());
    if (encontrado) return encontrado;
    if (info == aux->getInfo()) {
        return aux;
    }
    return buscarInorden(info, aux->getDer());
}

template <typename T>
NodoAB<T>* ArbolBin<T>::buscarPosorden(T info, NodoAB<T>* aux) {
    if (!aux) {
        if (!raiz) cout << "Arbol vacio" << endl;
        return nullptr;
    }
    NodoAB<T>* encontrado = buscarPosorden(info, aux->getIzq());
    if (encontrado) return encontrado;
    encontrado = buscarPosorden(info, aux->getDer());
    if (encontrado) return encontrado;
    if (info == aux->getInfo()) {
        return aux;
    }
    return nullptr;
}

template <typename T>
NodoAB<T>* extraer(NodoAB<T>* nodo, T info) {
    // Implementación de la función extraer
}

template <typename T>
int ArbolBin<T>::altura(NodoAB<T>* nodo) {
    if (!nodo) return 0;
    int alturaIzq = altura(nodo->getIzq());
    int alturaDer = altura(nodo->getDer());
    return max(alturaIzq, alturaDer) + 1;
}

template <typename T>
int ArbolBin<T>::peso(NodoAB<T>* nodo) {
    if (!nodo) return 0;
    return 1 + peso(nodo->getIzq()) + peso(nodo->getDer());
}

template <typename T>
int ArbolBin<T>::grado(NodoAB<T>* nodo) {
    int g = 0;
    if (nodo)
    {
        if(nodo->getIzq()) g++;
        if(nodo->getDer()) g++;
    }
    return g;
}

template <typename T>
bool ArbolBin<T>::esEquiponderado(NodoAB<T>* n) {
    if(!n) return true;
    int pesoIzq = peso(n->getIzq());
    int pesoDer = peso(n->getDer());
    if(pesoIzq != pesoDer) return false;
    return esEquiponderado(n->getIzq()) && esEquiponderado(n->getDer());
}

template <typename T>
void ArbolBin<T>::imprimirPorNiveles() {
    if (!raiz) return;

    queue<NodoAB<T>*> cola;
    cola.push(raiz);

    while (!cola.empty()) {
        NodoAB<T>* actual = cola.front();
        cola.pop();

        cout << actual->getInfo() << " ";

        if (actual->getIzq()) cola.push(actual->getIzq());
        if (actual->getDer()) cola.push(actual->getDer());
    }
}


template <typename T>
int ArbolBin<T>::buscarPos(const vector<T>& inorden, int inicio, int fin, T valor) {
    for (int i = inicio; i <= fin; ++i)
        if (inorden[i] == valor)
            return i;
    return -1;
}

template <typename T>
NodoAB<T>* ArbolBin<T>::construirArbolPreIn(const vector<T>& preorden, const vector<T>& inorden,
                                     int preInicio, int preFin, int inInicio, int inFin) {
    if (preInicio > preFin || inInicio > inFin)
        return nullptr;

    T raizValor = preorden[preInicio];
    NodoAB<T>* nodoRaiz = new NodoAB<T>(raizValor);

    int indiceRaiz = buscarPos(inorden, inInicio, inFin, raizValor);
    int cantidadIzq = indiceRaiz - inInicio;

    cout << "Raiz: " << raizValor << endl;
    cout << "Izquierda: = indiceRaiz: " << indiceRaiz << " - inInicio " << inInicio << " -> " << cantidadIzq << endl;
    cout << "preInicio: " << preInicio << ", preFin: " << preFin << endl;
    cout << "inInicio: " << inInicio << ", inFin: " << inFin << endl << endl;

    nodoRaiz->setIzq(construirArbolPreIn(preorden, inorden,
        preInicio + 1, preInicio + cantidadIzq,
        inInicio, indiceRaiz - 1));

    nodoRaiz->setDer(construirArbolPreIn(preorden, inorden,
        preInicio + cantidadIzq + 1, preFin,
        indiceRaiz + 1, inFin));

    return nodoRaiz;
}

template <typename T>
NodoAB<T>* ArbolBin<T>::construirArbolPosIn(const vector<T>& posorden, const vector<T>& inorden,
                                            int posInicio, int posFin,
                                            int inInicio, int inFin) {
    if (posInicio > posFin || inInicio > inFin)
        return nullptr;

    T raizValor = posorden[posFin];
    NodoAB<T>* nodoRaiz = new NodoAB<T>(raizValor);

    int indiceRaiz = buscarPos(inorden, inInicio, inFin, raizValor);
    int cantidadIzq = indiceRaiz - inInicio;

    cout << "Raiz: " << raizValor << endl;
    cout << "Izquierda: = indiceRaiz: " << indiceRaiz << " - inInicio " << inInicio << " -> " << cantidadIzq << endl;
    cout << "posInicio: " << posInicio << ", posFin: " << posFin << endl;
    cout << "inInicio: " << inInicio << ", inFin: " << inFin << endl << endl;

    nodoRaiz->setDer(construirArbolPosIn(posorden, inorden,
        posInicio + cantidadIzq, posFin - 1,
        indiceRaiz + 1, inFin));

    nodoRaiz->setIzq(construirArbolPosIn(posorden, inorden,
        posInicio, posInicio + cantidadIzq - 1,
        inInicio, indiceRaiz - 1));

    return nodoRaiz;
}


template <typename T>
void ArbolBin<T>::construirDesdePreInorden(const vector<T>& preorden, const vector<T>& inorden) {
    raiz = construirArbolPreIn(preorden, inorden, 0, preorden.size() - 1, 0, inorden.size() - 1);
}

template <typename T>
void ArbolBin<T>::construirDesdePosInorden(const vector<T>& posorden, const vector<T>& inorden) {
    raiz = construirArbolPosIn(posorden, inorden, 0, posorden.size() - 1, 0, inorden.size() - 1);
}

template <typename T>
int ArbolBin<T>::prioridad(char op) {
    if (op == '+' || op == '-') return 1;
    if (op == '*' || op == '/') return 2;
    if (op == '^') return 3;
    return 0;
}

template <>
NodoAB<string>* ArbolBin<string>::construirDesdeExpresion(
    const string& expr, int inicio, int fin) 
{
    if (inicio > fin) return nullptr;

    if (inicio == fin) {
        return new NodoAB<string>( string(1, expr[inicio]) );
    }

    int min = 7, pos = -1;
    for (int i = inicio; i <= fin; ++i) {
        char caracter = expr[i];
        if (caracter=='+'||caracter=='-'||caracter=='*'||caracter=='/'||caracter=='^') {
            int p = prioridad(caracter);
            if (p <= min) {
                    min = p; 
                    pos = i; 
                }
        }
    }
    if (pos == -1) return nullptr;

    
    NodoAB<string>* nodo = new NodoAB<string>(string(1, expr[pos]) ); //string de longitud 1
    nodo->setIzq( construirDesdeExpresion(expr, inicio, pos-1) );
    nodo->setDer( construirDesdeExpresion(expr, pos+1, fin) );
    return nodo;
}


template <>
void ArbolBin<string>::construirDesdeExpresion(const string& expr) {
    raiz = construirDesdeExpresion(expr, 0, expr.size()-1);
}

template <typename T>
double ArbolBin<T>::evaluarExpresion(NodoAB<T>* nodo) {
    if (!nodo) return 0;

    if (nodo->getIzq() == nullptr && nodo->getDer() == nullptr) {
        if constexpr (is_arithmetic_v<T>) {
            return static_cast<double>(nodo->getInfo());
        } else {
            return stod(nodo->getInfo());
        }
    }

    double izquierda = evaluarExpresion(nodo->getIzq());
    double derecha = evaluarExpresion(nodo->getDer());
    
    string operador;
    if constexpr (is_arithmetic_v<T>) {
        operador = to_string(nodo->getInfo());
    } else {
        operador = nodo->getInfo();
    }

    if (operador == "+") return izquierda + derecha;
    if (operador == "-") return izquierda - derecha;
    if (operador == "*") return izquierda * derecha;
    if (operador == "/") return derecha != 0 ? izquierda / derecha : 0;
    if (operador == "^") return pow(izquierda, derecha);

    return 0;
}

template <typename T>
void ArbolBin<T>::multiplicarHijos(NodoAB<T>* nodo){
    if (nodo){
        multiplicarHijos(nodo->getIzq());
        multiplicarHijos(nodo->getDer());
        int valIzq = 1, valDer = 1;
        if (grado(nodo) < 2){
            if (nodo->getIzq()){
                valIzq = nodo->getIzq()->getInfo();
            }else if (nodo->getDer()){
                valDer = nodo->getDer()->getInfo();
            }
            nodo->setInfo(valIzq*valDer);
        }
    }
}
template void ArbolBin<int>::multiplicarHijos(NodoAB<int>*);

template <typename T>
NodoAB<T> *ArbolBin<T>::rotacionIzquierda(NodoAB<T> *p) {
    NodoAB<T> *q = p->getDer();
    p->setDer(q->getIzq());
    q->setIzq(p);
    return q;
 }
 
 template <typename T>
 NodoAB<T> *ArbolBin<T>::rotacionDerecha(NodoAB<T> *p) {
    NodoAB<T> *q = p->getIzq();
    p->setIzq(q->getDer());
    q->setDer(p);
    return q;
 }
 
 template <typename T>
 NodoAB<T> *ArbolBin<T>::dobleRotacionIzquierda(NodoAB<T> *p){
    NodoAB<T> *q = p->getDer();
    p->setDer(rotacionDerecha(q));
    return rotacionIzquierda(p);
 }
 
 template <typename T>
 NodoAB<T> *ArbolBin<T>::dobleRotacionDerecha(NodoAB<T> *p) {
    p->setIzq(rotacionIzquierda(p->getIzq()));
    return rotacionDerecha(p);
 }

 template <typename T>
 NodoAB<T> *ArbolBin<T>::balanceo(NodoAB<T> *p){
     if (p != NULL){
         p->setIzq(balanceo(p->getIzq()));
         p->setDer(balanceo(p->getDer()));
         int dif = altura(p->getDer()) - altura(p->getIzq());
         if (abs(dif) > 1)
             if (dif > 0) {
                 NodoAB<T> *q = p->getDer();
                 if ((altura(q->getDer()) - altura(q->getIzq())) >= 0) return rotacionIzquierda(p);
                 else return dobleRotacionIzquierda(p);
             }else {
                 NodoAB<T> *q = p->getIzq();
                 if ((altura(q->getDer()) - altura(q->getIzq())) <= 0) return rotacionDerecha(p);
                 else return dobleRotacionDerecha(p);
             }
     }
     return p;
 }