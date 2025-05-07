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
    arbol.insertar(30);
    arbol.insertar(1);
    arbol.insertar(4);
    arbol.insertar(6);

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
    vector<int> preorden = {22,10,6,12,36,26,46};
    vector<int> inorden = {6,10,12,22,26,36,46};
    
    arbol2.construirDesdePreInorden(preorden, inorden);

    cout << "Arbol reconstruido - Preorden: ";
    arbol2.imprimirPreorden(arbol2.getRaiz());
    cout << endl << endl;
    cout << "Arbol reconstruido - Inorden: ";
    arbol2.imprimirInorden(arbol2.getRaiz());
    cout << endl << endl;

    cout << "=== EVALUACION DE EXPRESION ===" << endl;
    ArbolBin<string> arbolExpresion;
    
    //Expresion matemática
    string expresion = "";
    cout << "Ingresa una opercacion" << endl;
    cin >> expresion;
    
    arbolExpresion.construirDesdeExpresion(expresion);
    
    cout << "Expresion en inorden: ";
    arbolExpresion.imprimirInorden(arbolExpresion.getRaiz());
    cout << endl;
    cout << "Expresion en posorden: ";
    arbolExpresion.imprimirPosorden(arbolExpresion.getRaiz());
    cout << endl;

    double resultado = arbolExpresion.evaluarExpresion(arbolExpresion.getRaiz());
    cout << "El resultado de 3 + 5 * 2 es: " << resultado << endl;

    return 0;
}