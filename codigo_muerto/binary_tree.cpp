#include "binary_tree.h"
#include <iostream>
/*

        void degenrate();
*/
template<typename T>
Tree<T>::Tree (){
    root = nullptr;
}

//funciones extra
template<typename T>
void Tree<T>::print_inorder(Node<T>* node){
    if(node == nullptr){
        return;
    }
    print_inorder(node->left);
    std::cout<<node->data<< " "; 
    print_inorder(node->right);
}

template<typename T>
void Tree<T>::print_preorder(Node<T>* node){
    if(node == nullptr){
        return;
    }
    std::cout<<node->data<< " "; 
    print_preorder(node->left);
    print_preorder(node->right);
}

template<typename T>
void Tree<T>::print_postorder(Node<T>* node){
    if(node == nullptr){
        return;
    }
    print_postorder(node->left);
    print_postorder(node->right);
    std::cout<<node->data<< " "; 
}
template<typename T>
bool Tree<T>::find(Node<T>**& p, T data){
    while (*p != nullptr){
        if (data == (*p)->data){
            return true;
        }
        if (data < (*p)->data){
            p = &((*p)->left);
        }
        else{
            p = &((*p)->right);
        }
    }
    return false;
}

template<typename T>
void Tree<T>::insert(T data){
    Node<T> ** p = &root;

    if (find(p, data))
        return;
    *p = new Node<T>(data);
}
template<typename T>
Node<T>* less(Node<T> node){
    while (*p != nullptr){
        if (data == (*p)->data){
            return true;
        }
        if (data < (*p)->data){
            p = &((*p)->left);
        }
        else{
            p = &((*p)->right);
        }
    }
}

//template<typename T>
//void Tree<T>::degenerar(Node<T>* node){}

//funciones reales

template<typename T>
void Tree<T>::preorder(){
    print_preorder(root);
    std::cout<< std::endl;
}

template<typename T>
void Tree<T>::inorder(){
    print_inorder(root);
    std::cout<< std::endl;
}

template<typename T>
void Tree<T>::postorder(){
    print_postorder(root);
    std::cout<< std::endl;
}

template<typename T>
void Tree<T>::degenrate(){
    degenerar(root);
}

template<typename T>
int Tree<T>::level(Node<T> node){
    if (node == nullptr) return 0 ; 
    return 1 + level(node->left);
    return 1 + level(node->right);
}


template<typename T>
void Tree<T>::display(){
    Node<T> *current = root;
    while(current != nullptr){

    }
}






