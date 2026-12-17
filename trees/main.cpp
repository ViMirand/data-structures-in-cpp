#include<iostream>
#include "BinaryTree.h"

using namespace std;

int main(){
    Node* raiz = nullptr;

    raiz = Insert(raiz, 50);
    raiz = Insert(raiz, 30);
    raiz = Insert(raiz, 70);
    raiz = Insert(raiz, 20);
    raiz = Insert(raiz, 40);

    if(Search(40, raiz)){
        cout<<"Valor encontrado!!"<<endl;
    }else{
        cout<<"Valor não encontrado!!"<<endl;
    }

    cout<<"Percrsos em profundidade, também chamados de travessia em profundidade."<<endl;
    cout<<"Travessia em pré-ordem:"<<endl;
    Preorder(raiz);

    cout<<"Travessia em-ordem:"<<endl;
    Inorder(raiz);

    cout<<"Travessia em pós-ordem:"<<endl;
    Postorder(raiz);
    
    cout<<"Percrsos em níveis."<<endl;
    Levelorder(raiz);
    return 0;
}