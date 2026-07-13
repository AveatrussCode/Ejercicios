#ifndef LISTA_H
#define LISTA_H


class Nodo {
    public:
        int data;
        Nodo* next;

        Nodo(int _data){
            data = _data;
            next = nullptr;
        };
};

class Lista{
    public:
        Nodo * head;
        
        Lista();
        bool find(Nodo ** & p, int data);
        void print_list();

        bool insert(int data);
        bool remove(int data);
        bool encontrar(int data);
        int get_data(int data);
        int size();
        void clear();
        void reverse();
        void swap(int & a, int & b);

};


#endif