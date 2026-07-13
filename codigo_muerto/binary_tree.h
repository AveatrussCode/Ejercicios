#ifndef BYNARYTREE_H
#define BYNARYTREE_H
template<typename T>
class Node {
    public:
    T data;
    Node<T> * left;
    Node<T> * right;
    Node(T _data){
        data = _data;
        left = right = nullptr;
    }
};
template <typename T>
class Tree {
    public:
        Node<T> * root;
        Tree();

        bool find(Node<T>** &p, T data);
        void insert(T data);
        void print_inorder(Node<T> * node);
        void print_preorder(Node<T>* node);
        void print_postorder(Node<T>* node);
        void Tree<T>::degenerar(Node<T>* node);
        

        void inorder();
        void preorder();
        void postorder();
        void degenrate();
        void display();
};

#include "binary_tree.cpp"

#endif