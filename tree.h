#ifndef TREE_H
#define TREE_H

class Node{
    public:
        int data;
        Node * right;
        Node * left;

        Node (int data){
            this->data = data; 
            right = left = nullptr;
        };
};
class Tree{
    public:
        Node *root;

        Tree ();
        bool find(Node ** &p, int data);
        bool insert(int _data);
        void print_inorden(Node *p);
        void print_tree();
        bool eliminar(int data);

};





#endif