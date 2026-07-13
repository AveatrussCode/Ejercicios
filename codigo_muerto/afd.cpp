#include <iostream>
#include <fstream>
#include <string>
#include <iostream>
#include <fstream>
#include <string>
#include <vector>

using namespace std;

struct EstadoAFD{
    vector<int> conjunto;
    bool marcado;
};


struct Nodo{
    int id;

    char transicion_0;
    Nodo* siguiente_0;

    char transicion_1;
    Nodo* siguiente_1;

    Nodo(int x){
        id = x;

        transicion_0 = '\0';
        transicion_1 = '\0';

        siguiente_0 = nullptr;
        siguiente_1 = nullptr;
    }
};
void mostrar(vector<Nodo*>& estados){
    for(int i=0;i<100;i++){

        if(estados[i]!=nullptr){

            cout<<"Estado "<<estados[i]->id<<endl;

            if(estados[i]->siguiente_0!=nullptr)
                cout<<"   "
                    <<estados[i]->transicion_0
                    <<" -> "
                    <<estados[i]->siguiente_0->id
                    <<endl;

            if(estados[i]->siguiente_1!=nullptr)
                cout<<"   "
                    <<estados[i]->transicion_1
                    <<" -> "
                    <<estados[i]->siguiente_1->id
                    <<endl;
        }
    }
}
int subconjunto(vector<Nodo*>& estados,vector<EstadoAFD&>agrupacion){
    EstadoAFD nuevo;
    nuevo.marcado = false;
    agrupacion.push_back(nuevo);


    

}
void llenarNodo_1(Nodo*& origen, char transicion, Nodo*& destino){
    origen->transicion_0 = transicion;
    origen->siguiente_0 = destino;
}
void llenarNodo_2(Nodo*& origen, char transicion, Nodo*& destino){
    origen->transicion_1 = transicion;
    origen->siguiente_1 = destino;
}

void leerArchivo(const string& Archivo, vector<Nodo*>& estados){
    ifstream archivo(Archivo);
    string linea;
    while(getline(archivo,linea)){
        int origen = linea[0]-'0';
        char transicion = linea[1];
        int destino = stoi(linea.substr(2));
        if(estados[origen]==nullptr)
            estados[origen]=new Nodo(origen);

        if(estados[destino]==nullptr)
            estados[destino]=new Nodo(destino);
        Nodo* pOrigen=estados[origen];
        Nodo* pDestino=estados[destino];

        if(pOrigen->siguiente_0==nullptr)
            llenarNodo_1(pOrigen,transicion,pDestino);
        else
            llenarNodo_2(pOrigen,transicion,pDestino);
    }
    archivo.close();
}
int main(){
    vector<Nodo*> estados(100,nullptr);

    leerArchivo("afd_2.txt",estados);
    vector<EstadoAFD>agrupacion;

    subconjunto(estados,agrupacion);
    mostrar(estados);

    return 0;
}


