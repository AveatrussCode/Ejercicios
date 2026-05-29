#ifndef VECTOR_H
#define VECTOR_H

class Vector{
    public:
        int * datos;
        int tam;
        int index;

        Vector(int);
        ~Vector();
        bool insert(int);
        bool impri() ;
        bool eliminar();

};


#endif