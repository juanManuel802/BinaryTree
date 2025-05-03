#include "BinaryTree.h"
#include <iostream>
using namespace std;

BinaryTree::BinaryTree(){
    raiz = NULL;
}
BinaryTree::~BinaryTree(){
}

void BinaryTree::setRaiz(NodoAB *nuevo) {
    raiz = nuevo;
}
NodoAB *BinaryTree::getRaiz() {
    return raiz;
}

// void BinaryTree::insertarPreord(int dato) {
//     if (raiz == NULL) {
//         raiz = new NodoAB(dato);
//     } else {
//         NodoAB *actual = raiz;
//         while (true) {
//             if (actual->getLeft() == NULL) {
//                 actual->setLeft(new NodoAB(dato));
//                 break;
//             } else if (actual->getRight() == NULL) {
//                 actual->setRight(new NodoAB(dato));
//                 break;
//             } else {
//                 actual = actual->getLeft();
//             }
//         }
//     }
// }

// void BinaryTree::insertarInord(int dato){
//     if (raiz == NULL) {
//         raiz = new NodoAB(dato);
//     } else {
//         NodoAB *actual = raiz;
//         while (true) {
//             if (actual->getLeft() == NULL) {
//                 actual->setLeft(new NodoAB(dato));
//                 break;
//             } else if (actual->getRight() == NULL) {
//                 actual->setRight(new NodoAB(dato));
//                 break;
//             } else {
//                 actual = actual->getRight();
//             }
//         }
//     }
// }

// void BinaryTree::insertarPostord(){
//     if (raiz == NULL) {
//         raiz = new NodoAB(dato);
//     } else {
//         NodoAB *actual = raiz;
//         while (true) {
//             if (actual->getLeft() == NULL) {
//                 actual->setLeft(new NodoAB(dato));
//                 break;
//             } else if (actual->getRight() == NULL) {
//                 actual->setRight(new NodoAB(dato));
//                 break;
//             } else {
//                 actual = actual->getRight();
//             }
//         }
//     }
// }

void BinaryTree::extraer(int){
    
}
void BinaryTree::mostrarPreord(NodoAB *actual) {
    if(actual) {
        cout << actual->getInfo() << endl;
        mostrarPreord(actual->getLeft());
        mostrarPreord(actual->getRight());
    }
}

void BinaryTree::mostrarInord(NodoAB *actual) {
    if(actual) {
        mostrarInord(actual->getLeft());
        cout << actual->getInfo() << endl;
        mostrarInord(actual->getRight());
    }
}

void BinaryTree::mostrarPostord(NodoAB *actual) {
    if(actual) {
        mostrarPostord(actual->getLeft());
        mostrarPostord(actual->getRight());
        cout << actual->getInfo() << endl;
    }
}