//Implementação de um nó
#ifndef BinaryTree_h
#define BinaryTree_h

#include<iostream>

using namespace std;

struct Node{ //Criação de um tipo de dado chamado Node
    int value; // Valor armazenado no nó | Value stored in node.
    Node* left; //ponteiro que aponta para o nó filho da esquerda | Pointer of child-left.
    Node* right; //ponteiro que aponta para o nó filho da direita | Pointer of child-right.
};

Node* CreateNode(int value); //Função de crianção de um nó | Creation Node function

Node* Insert(Node* root, int value); //Função de inserção de um nó | Insertion Node function

bool Search(int value, Node* root); //Função de busca | Search function.

void Preorder(Node* root);

void Inorder(Node* root);

void Postorder(Node* root);

void Levelorder(Node* root);

Node* Smallest(Node* root);

Node* Remove(Node* root, int value);

int CountingNodes(Node* root);

int Height(Node* root);

#endif