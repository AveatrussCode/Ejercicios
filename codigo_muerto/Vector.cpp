#include <iostream>
#include "Vector.h"

Vector::Vector(int n){
    tam = n;
    this->datos = new int[tam];
    index = 0;
}
Vector::Vector(const Vector& otro) {
    tam = otro.tam;
    index = otro.index;

    datos = new int[tam];

    for (int i = 0; i < index; i++) {
        datos[i] = otro.datos[i];
    }
}
Vector::~Vector(){
    delete this->datos;
    tam = 0;
    index = 0;
}

bool Vector::insert(int n){
    if (index == tam){
        std::cout<<"No"<<std::endl;
        return false;
    }
    datos[index]= n;
    index++;
    return true;
}
bool Vector::impri(){
    for(int i =0; i< index; i++){
        std::cout<< datos[i]<<" ";
    }
    std::cout<<std::endl;
    return 0;
}
