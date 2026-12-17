#include "BinaryTree.h"
#include <queue>
#include <algorithm>

Node* CreateNode(int value){
    Node* no = new Node; //Instanciando /Criando um novo no de tipo Node | Creating a new node from type Node

    no->value = value; //Setando a propriedade value dele com o valor recebido | Set value prop as value 
    no->left = nullptr; //Setando o nó filho como nullptr ("vazio") | set child prop as nullptr ("void")
    no->right = nullptr;

    return no; //Retornando o endereço do no criado. | Returning the address of node created.
}

Node* Insert(Node* root, int value){
    if(root == nullptr){
        return CreateNode(value);
    }
    if(value < root->value){
        root->left = Insert(root->left, value);
    }else if(value > root->value){
        root->right = Insert(root->right, value);
    }
    return root;
}


bool Search(int value, Node* root){
    if(root == nullptr){
        return false;
    }
    if(value == root->value){
        return true;
    }else if( value < root->value){
        return Search(value, root->left);
    }
    return Search(value, root->right);
}

void Preorder(Node* root){
    if(root == nullptr){
        return ;
    }
    std::cout<<"Raiz: "<< root->value << endl;
    Preorder(root->left);
    Preorder(root->right);
}

void Inorder(Node* root){
    if(root == nullptr){
        return ;
    }
    Inorder(root->left);
    std::cout<<"Raiz: "<< root->value << endl;
    Inorder(root->right);
}

void Postorder(Node* root){
    if(root == nullptr){
        return ;
    }
    Postorder(root->left);
    Postorder(root->right);
    std::cout<<"Raiz: "<< root->value << endl;   
}

void Levelorder(Node* root){
    if(root == nullptr){
        return ;
    }
    queue<Node*>queue;
    queue.push(root);

    while(!queue.empty()){
        Node* current = queue.front();
        queue.pop();

        std::cout<<current->value<<std::endl;

        if(current->left != nullptr){
            queue.push(current->left);
        }
        if(current->right != nullptr){
            queue.push(current->right);
        }
    }
}

Node* Smallest(Node* root){
    while(root->left != nullptr){
        root = root->left;
    }
    return root;
}

Node* Remove(Node* root, int value){
    if(root == nullptr){
        return nullptr;
    }
    if (value < root->value){
        root->right = Remove(root->right, value);
    }else{
        if(root->left == nullptr && root->right == nullptr){
            delete root;
            return nullptr;
        }
        else if(root->left == nullptr){
            Node* aux = root->right;
            delete root;
            return aux;
        }
        else if(root->right == nullptr){
            Node* aux = root->left;
            delete root;
            return aux;
        }else{
            Node* next = Smallest(root->right);
            root->value = next->value;
            root->right = Remove(
                root->right,
                next->value
            );
        }
    }
    return root;
}

int CountingNodes(Node* root){
    if(root == nullptr){
        return 0;
    }
    return 1 + CountingNodes(root->left) + CountingNodes(root->right);
}

int Height(Node* root){
    if(root == nullptr){
        return 0;
    }
    int leftHeight = Height(root->left);
    int rightHeight = Height(root->right);
    
    return 1 + max(leftHeight, rightHeight);
}