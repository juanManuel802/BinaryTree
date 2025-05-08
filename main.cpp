#include "BinaryTree.h"
#include <iostream>
#include <vector>
#include <string>

using namespace std;

void mostrarMenu() {
    cout << "\n==========================================" << endl;
    cout << "         MENU INTERACTIVO DE ARBOLES      " << endl;
    cout << "==========================================" << endl;
    cout << "1.    Construir ARBOL DE ENTEROS desde Preorden e Inorden" << endl;
    cout << "2.    Construir ARBOL DE ENTEROS desde Posorden e Inorden" << endl;
    cout << "3.    Mostrar recorridos (Preorden, Inorden, Posorden)" << endl;
    cout << "4.    Mostrar recorrido por niveles (ARBOL DE ENTEROS)" << endl;
    cout << "5.    Evaluar una expresion matematica (ARBOL DE EXPRESION)" << endl;
    cout << "6.    Multiplicar hijos (ARBOL DE ENTEROS)" << endl;
    cout << "7.    Verificar si ARBOL DE ENTEROS esta equiponderado" << endl;
    cout << "8.    Balancear ARBOL DE ENTEROS" << endl;
    cout << "0.    Salir del programa" << endl;
    cout << "==========================================" << endl;
    cout << "Selecciona una opcion: ";
}

int main() {
    ArbolBin<int> arbolEnteros;
    ArbolBin<string> arbolExpresion;
    bool salir = false;
    int opcion;

    while (!salir) {
        mostrarMenu();
        cin >> opcion;
        cin.ignore();

        switch (opcion) {
            case 1: {
                cout << "\n[Construyendo ARBOL DE ENTEROS desde Preorden + Inorden...]" << endl;
                vector<int> pre = {22,10,6,12,36,26,46};
                vector<int> in =  {6,10,12,22,26,36,46};
                arbolEnteros.construirDesdePreInorden(pre, in);
                cout << "Arbol construido correctamente.\n";
                break;
            }
            case 2: {
                cout << "\n[Construyendo ARBOL DE ENTEROS desde Posorden + Inorden...]" << endl;
                vector<int> pos = {6,12,10,26,46,36,22};
                vector<int> in =  {6,10,12,22,26,36,46};
                arbolEnteros.construirDesdePosInorden(pos, in);
                cout << "Arbol construido correctamente.\n";
                break;
            }
            case 3: {
                cout << "\n[Recorridos del ARBOL DE ENTEROS]" << endl;
                cout << "Preorden: ";
                arbolEnteros.imprimirPreorden(arbolEnteros.getRaiz());
                cout << "\nInorden: ";
                arbolEnteros.imprimirInorden(arbolEnteros.getRaiz());
                cout << "\nPosorden: ";
                arbolEnteros.imprimirPosorden(arbolEnteros.getRaiz());
                cout << endl;
                break;
            }
            case 4: {
                cout << "\n[Recorrido por niveles del ARBOL DE ENTEROS]" << endl;
                arbolEnteros.imprimirPorNiveles();
                break;
            }
            case 5: {
                string expr;
                cout << "\n[Construyendo y evaluando ARBOL DE EXPRESION]" << endl;
                cout << "Ingresa una expresion matematica (ej. 3*4+7-4*2): ";
                getline(cin, expr);
                arbolExpresion.construirDesdeExpresion(expr);
                cout << "Inorden: ";
                arbolExpresion.imprimirInorden(arbolExpresion.getRaiz());
                cout << "\nPreorden: ";
                arbolExpresion.imprimirPreorden(arbolExpresion.getRaiz());
                cout << "\nPosorden: ";
                arbolExpresion.imprimirPosorden(arbolExpresion.getRaiz());
                cout << "\nNiveles: ";
                arbolExpresion.imprimirPorNiveles();
                double resultado = arbolExpresion.evaluarExpresion(arbolExpresion.getRaiz());
                cout << "\nResultado de la expresion: " << resultado << endl;
                break;
            }
            case 6: {
                cout << "\n[✖️ Multiplicando hijos del ARBOL DE ENTEROS]" << endl;
                arbolEnteros.multiplicarHijos(arbolEnteros.getRaiz());
                cout << "Nuevo inorden: ";
                arbolEnteros.imprimirInorden(arbolEnteros.getRaiz());
                cout << endl;
                break;
            }
            case 7: {
                cout << "\n[⚖️ Verificando equilibrio del ARBOL DE ENTEROS]" << endl;
                bool eq = arbolEnteros.esEquiponderado(arbolEnteros.getRaiz());
                cout << "Resultado: " << (eq ? "El arbol esta equiponderado" : "El arbol NO esta equiponderado") << endl;
                break;
            }
            case 8: {
                cout << "\n[BALANCEANDO EL ARBOL DE ENTEROS...]" << endl;
                NodoAB<int>* nuevaRaiz = arbolEnteros.balanceo(arbolEnteros.getRaiz());
                arbolEnteros.setRaiz(nuevaRaiz);
                cout << "Arbol balanceado correctamente.\n";
                cout << "Nuevo recorrido por niveles: ";
                arbolEnteros.imprimirPorNiveles();
                cout << endl;
                break;
            }
            case 0: {
                cout << "\nFin del Programa" << endl;
                salir = true;
                break;
            }
            default:
                cout << "\nOpción no válida. Intenta de nuevo.\n";
        }
    }

    return 0;
}
