#include "BinaryTree.h"
#include <iostream>
#include <vector>

using namespace std;

int main() {    
    cout << "=== CONSTRUCCION DESDE PREORDEN E INORDEN ===" << endl;
    ArbolBin<int> arbol2;
    ArbolBin<int> arbol3;
    vector<int> preorden = {22,10,6,12,36,26,46};
    vector<int> inorden = {6,10,12,22,26,36,46};
    vector<int> posorden = {6,12,10,26,46,36,22};
    arbol2.construirDesdePreInorden(preorden, inorden);
    arbol3.construirDesdePosInorden(posorden, inorden);

    cout << "Arbol reconstruido - Preorden: ";
    arbol2.imprimirPreorden(arbol2.getRaiz());
    cout <<endl;
    cout << "Inorden: ";
    arbol2.imprimirInorden(arbol2.getRaiz());
    cout << endl << "---------------------------------------" << endl;
    cout << "Arbol reconstruido - Posorden: ";
    arbol3.imprimirPreorden(arbol3.getRaiz());
    cout << endl << endl;
    cout << "Inorden: ";
    arbol3.imprimirInorden(arbol3.getRaiz());
    cout << endl << endl;

    cout << "Multimplicacion ///////////////////////" << endl;
    arbol3.multiplicarHijos(arbol3.getRaiz());
    arbol3.imprimirInorden(arbol3.getRaiz());
    cout << "=== EVALUACION DE EXPRESION ===" << endl;
    
    ArbolBin<string> arbolExpresion;    
    //Expresion matemática
    string expresion = "3*4+7-4*2";
    
    arbolExpresion.construirDesdeExpresion(expresion);
    
    cout << "Expresion en inorden: ";
    arbolExpresion.imprimirInorden(arbolExpresion.getRaiz());
    cout << endl;
    cout << "Expresion en posorden: ";
    arbolExpresion.imprimirPosorden(arbolExpresion.getRaiz());
    cout << endl;
    cout << "Expresion en preorden: ";
    arbolExpresion.imprimirPreorden(arbolExpresion.getRaiz());
    cout << endl;
    cout << "Expresion en niveles: ";
    arbolExpresion.imprimirPorNiveles();
    double resultado = arbolExpresion.evaluarExpresion(arbolExpresion.getRaiz());
    cout << "El resultado de 3*4+7-4*2 es: " << resultado << endl;

    if (arbolExpresion.esEquilibrado(arbolExpresion.getRaiz())) {
        cout << "true" << endl;
    } else cout << "false" << endl;
    return 0;
}