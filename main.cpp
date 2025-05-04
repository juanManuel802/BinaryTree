#include "BinaryTree.h"
#include <iostream>
#include <vector>

using namespace std;

int main() {
    ArbolBin<int> arbol;

    arbol.insertar(10);
    arbol.insertar(5);
    arbol.insertar(15);
    arbol.insertar(3);
    arbol.insertar(7);
    arbol.insertar(12);
    arbol.insertar(18);
    arbol.insertar(18);

    cout << "=== ARBOL BINARIO DE BUSQUEDA ===" << endl;
    cout << "Preorden: ";
    arbol.imprimirPreorden(arbol.getRaiz());
    cout << endl;

    cout << "Inorden: ";
    arbol.imprimirInorden(arbol.getRaiz());
    cout << endl;

    cout << "Posorden: ";
    arbol.imprimirPosorden(arbol.getRaiz());
    cout << endl << endl;

    cout << "=== BUSQUEDA ===" << endl;
    int valorABuscar = 7;
    NodoAB<int>* encontrado = arbol.buscar(valorABuscar, arbol.getRaiz());
    if (encontrado) {
        cout << "Valor " << valorABuscar << " encontrado en el arbol." << endl;
    } else {
        cout << "Valor " << valorABuscar << " NO encontrado en el arbol." << endl;
    }

    valorABuscar = 99;
    encontrado = arbol.buscar(valorABuscar, arbol.getRaiz());
    if (encontrado) {
        cout << "Valor " << valorABuscar << " encontrado en el arbol." << endl;
    } else {
        cout << "Valor " << valorABuscar << " NO encontrado en el arbol." << endl;
    }
    cout << endl;

    cout << "=== CONSTRUCCION DESDE PREORDEN E INORDEN ===" << endl;
    ArbolBin<int> arbol2;
    vector<int> preorden = {10, 5, 3, 7, 15, 12, 18};
    vector<int> inorden = {3, 5, 7, 10, 12, 15, 18};
    
    arbol2.construirDesdePreInorden(preorden, inorden);

    cout << "Arbol reconstruido - Inorden: ";
    arbol2.imprimirInorden(arbol2.getRaiz());
    cout << endl << endl;

    cout << "=== EVALUACION DE EXPRESION ===" << endl;
    ArbolBin<string> arbolExpresion;
    
    // NodoAB<string>* raiz = new NodoAB<string>("+");
    // raiz->setIzq(new NodoAB<string>("3"));
    // raiz->setDer(new NodoAB<string>("*"));
    // raiz->getDer()->setIzq(new NodoAB<string>("5"));
    // raiz->getDer()->setDer(new NodoAB<string>("4"));
    
    string expresion = "3+5*2";
    arbolExpresion.construirDesdeExpresion(expresion);
    NodoAB<string>* raiz = arbolExpresion.getRaiz();
    arbolExpresion.setRaiz(raiz);

    cout << "Expresion en inorden: ";
    arbolExpresion.imprimirInorden(arbolExpresion.getRaiz());
    cout << endl;

    double resultado = arbolExpresion.evaluarExpresion(arbolExpresion.getRaiz());
    cout << "El resultado de 3 + 5 * 2 es: " << resultado << endl;

    return 0;
}