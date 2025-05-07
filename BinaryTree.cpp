#include "BinaryTree.h"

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
int ArbolBin<T>::contarNodos(NodoAB<T>* nodo) {
    if (!nodo) return 0;
    return 1 + contarNodos(nodo->getIzq()) + contarNodos(nodo->getDer());
}

template <typename T>
bool ArbolBin<T>::esEquilibrado(NodoAB<T>* nodo) {
    bool res = true;
    if(!getRaiz()) return true;
    while(nodo) {
        res = esEquilibrado(nodo->getIzq()) && esEquilibrado(nodo->getDer());
    }
    return contarNodos(nodo->getIzq()) == contarNodos(nodo->getDer());
}

template <typename T>
int ArbolBin<T>::buscarPos(const vector<T>& inorden, int inicio, int fin, T valor) {
    for (int i = inicio; i <= fin; ++i)
        if (inorden[i] == valor)
            return i;
    return -1;
}

template <typename T>
NodoAB<T>* ArbolBin<T>::construirArbol(const vector<T>& preorden, const vector<T>& inorden,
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

    nodoRaiz->setIzq(construirArbol(preorden, inorden,
        preInicio + 1, preInicio + cantidadIzq,
        inInicio, indiceRaiz - 1));

    nodoRaiz->setDer(construirArbol(preorden, inorden,
        preInicio + cantidadIzq + 1, preFin,
        indiceRaiz + 1, inFin));

    return nodoRaiz;
}

template <typename T>
void ArbolBin<T>::construirDesdePreInorden(const vector<T>& preorden, const vector<T>& inorden) {
    raiz = construirArbol(preorden, inorden, 0, preorden.size() - 1, 0, inorden.size() - 1);
}



template <typename T>
int ArbolBin<T>::prioridad(char op) {
    if (op == '+' || op == '-') return 1;
    if (op == '*' || op == '/') return 2;
    if (op == '^') return 3;
    return 0;
}

// Especialización para ArbolBin<string>
template <>
NodoAB<string>* ArbolBin<string>::construirDesdeExpresion(
    const string& expr, int inicio, int fin) 
{
    if (inicio > fin) return nullptr;

    // Caso base: un solo carácter → hoja con la cadena de longitud 1
    if (inicio == fin) {
        return new NodoAB<string>( string(1, expr[inicio]) );
    }

    int minPri = INT_MAX, pos = -1;
    for (int i = inicio; i <= fin; ++i) {
        char c = expr[i];
        if (c=='+'||c=='-'||c=='*'||c=='/'||c=='^') {
            int p = prioridad(c);
            if (p <= minPri) { minPri = p; pos = i; }
        }
    }
    if (pos == -1) return nullptr;

    // Nodo internal con el operador como string de longitud 1
    NodoAB<string>* nodo = new NodoAB<string>(string(1, expr[pos]) );
    nodo->setIzq( construirDesdeExpresion(expr, inicio, pos-1) );
    nodo->setDer( construirDesdeExpresion(expr, pos+1, fin) );
    return nodo;
}

// public wrapper
template <>
void ArbolBin<string>::construirDesdeExpresion(const string& expr) {
    raiz = construirDesdeExpresion(expr, 0, expr.size()-1);
}

template <typename T>
double ArbolBin<T>::evaluarExpresion(NodoAB<T>* nodo) {
    if (!nodo) return 0;

    // Solución para manejar tanto strings como números
    if (nodo->getIzq() == nullptr && nodo->getDer() == nullptr) {
        // Es un nodo hoja (número)
        if constexpr (is_arithmetic_v<T>) {
            return static_cast<double>(nodo->getInfo());
        } else {
            return stod(nodo->getInfo());
        }
    }
    
    // Es un nodo operador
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
template class ArbolBin<int>;
template class ArbolBin<string>;