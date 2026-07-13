#include "lista.h"
#include <iostream>

Lista::Lista (){
    head = nullptr;
}
void Lista::swap(int & a, int & b){
    int temp = a;
    a = b;
    b = a;
}
void Lista::print_list(){
    Nodo * current = head;
    while (current) {
        std::cout<< current->data << " ";
        current = current->next;
    }
    std::cout<< std::endl;


}
bool Lista::find(Nodo ** & p, int data){
    p = &(head);
    while (*p && (*p)->data < data){
        p = &((*p)->next);
    }
    return (*p && (*p)->data == data);
}

bool Lista::insert(int data){
    Nodo ** p;
    if (find(p, data)){
        return false;
    }
    Nodo * temp = new Nodo(data);
    temp->next = *p;
    *p = temp;
    return true;
}
bool Lista::remove(int data){
    Nodo ** p;
    if (!find(p,data)){
        return false;
    }
    Nodo *temp = (*p);
    (*p) = (*p)->next;
    delete temp;
    return true;
}
bool Lista::encontrar(int data){
    Nodo ** p;
    if (find ( p, data)){
        return true;
    }
    return false;
}
int Lista::get_data(int data){
    Nodo **p;
    if(find(p, data)){
        return (*p)->data;
    }
    return -1;
}
int Lista::size(){
    Nodo* current = head;
    int cont = 0;
    while (current){
        cont++;
        current = current->next;
    }
    return cont;
}
void Lista::clear(){
    Nodo * current = head;
    while (head){
        head = head->next;
        delete current;
        current = head;
    }
}
void Lista::reverse(){
    if(!head || !head->next) return;
    Nodo * current = head;
    Nodo * prev = nullptr;
    while(head){
        head = head->next;
        current->next = prev;
        prev = current;
        current = head;
    }
    head = prev;
}





