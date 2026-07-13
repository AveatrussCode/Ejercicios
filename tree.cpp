#include "tree.h"
#include <iostream>

Tree::Tree(){
    root = nullptr;
}
//pre in pos ; raiz isquierda derecha 
void Tree::print_inorden(Node * root){
    if (!root) return;
    print_inorden(root->left);
    std::cout<< root->data << " ";
    print_inorden(root->right);
}
void Tree::print_tree(){
    print_inorden(root);
}
bool Tree::find(Node ** &p, int data){
    p = &(root);
    while (*p && (*p)->data != data){
        if ((*p)->data < data){
            p = &((*p)->right);
        }
        else 
            p = &((*p)->left);
    }
    return (*p);
}
bool Tree::insert(int data){
    Node ** p;
    if (find(p,data)){
        return false;
    }
    *p = new Node(data);
    return true;
}


bool Tree::eliminar(int data){
    Node **p;
    if(!find(p, data)){
        return false;
    }
    // este solo, tenga hijo derecho, hambos hijos
    Node *temp = *p;
    if((*p)->left = nullptr){
        (*p)= (*p)->right;
        delete temp;
        return true;
    }
    if ((*p)->right = nullptr){
        (*p) = (*p)->left;
        delete temp;
        return true;
    }
    p = &((*p)->right);
    while((*p)->left != nullptr){
        (*p) = (*p)->left;
    }
    (*p)->left = temp->left;
    if ((*p)->right){
        
    }




}


