#include <iostream>
#include <string>
#include <stack>
#include <vector>
enum Ter { 
    E,
    EP,
    T,
    TP,
    F,

    ID,
    PLUS,
    POR,
    ABRE_PARENTESIS,
    CIERRA_PARENTESIS,
    FIN,
    LAMBDA,
    ERROR 
};


Ter reconocer_terminales(const std::string& cadena, char &c, int &i) {
    if (i >= cadena.length()) {
        c = '$';
        return FIN;
    }
    c = cadena[i];
    switch (c) {
        case 'i':
            if (cadena[i + 1] == 'd') {
                i += 2;
                return ID;
            }
            return ERROR;   
        case '+': 
            i++; 
            return PLUS;
        case '*': 
            i++; 
            return POR;
            
        case '(': 
            i++; 
            return ABRE_PARENTESIS;
            
        case ')': 
            i++; 
            return CIERRA_PARENTESIS;
            
        case '$':
            i++;
            return FIN;

        default:
            i++;
            return ERROR;
    }
}

bool reconocer_cadena(std::string cadena) {
    int i = 0;
    char c = ' ';
    Ter token_actual = reconocer_terminales(cadena, c, i);
    if (token_actual == ERROR) {
        std::cout<<"error"<<std::endl;
        return false;
    }
    std::vector<Ter>Pila;
    Ter actual= E;
    Pila.push_back(FIN);
    Pila.push_back(E);
    while (!Pila.empty()){
        Ter actual = Pila.back();
        if (actual == ID || actual == PLUS || actual == POR ||actual == ABRE_PARENTESIS || actual == CIERRA_PARENTESIS ||actual == FIN){
            if (actual == token_actual) {
                Pila.pop_back();
                token_actual = reconocer_terminales(cadena, c, i);
            }
            else {
                return false;
            }
        }

        switch(actual){
            case E:
                Pila.pop_back();
                switch(token_actual){
                    case ID:
                        Pila.push_back(T);
                        Pila.push_back(EP);
                        break;
                    case ABRE_PARENTESIS:
                        Pila.push_back(T);
                        Pila.push_back(EP);
                        break;
                }
            break;
            case EP:
                Pila.pop_back();
                switch(token_actual){
                    case PLUS:
                        Pila.push_back(PLUS);
                        Pila.push_back(T);
                        Pila.push_back(EP);
                        break;
                    case CIERRA_PARENTESIS:
                        Pila.push_back(LAMBDA);
                        break;
                    case FIN:
                        Pila.push_back(LAMBDA);
                        break;
                }
            break;
            case T:
                Pila.pop_back();
                switch(token_actual){
                    case ID:
                        Pila.push_back(F);
                        Pila.push_back(TP);
                        break;
                    case ABRE_PARENTESIS:
                        Pila.push_back(F);
                        Pila.push_back(TP);
                        break;
                }
            break;
            case TP:
                Pila.pop_back();
                switch(token_actual){
                    case PLUS:
                        Pila.push_back(LAMBDA);
                        break;
                    case POR:
                        Pila.push_back(F);
                        Pila.push_back(TP);
                        break;
                    case CIERRA_PARENTESIS:
                        Pila.push_back(LAMBDA);
                        break;
                    case FIN:
                        Pila.push_back(LAMBDA);
                        break;
                }
            break;
            case F:
                Pila.pop_back();
                switch(token_actual){
                    case ID:
                        Pila.push_back(ID);
                        break;
                    case ABRE_PARENTESIS:
                        Pila.push_back(ABRE_PARENTESIS);
                        Pila.push_back(E);
                        Pila.push_back(CIERRA_PARENTESIS);
                        break;
                }
            break;
        }
    }
    std::cout<<"good"<<std::endl;
    return true; 
}

int main() {
    std::string cadena;
    std::cout << "Ingresa la cadena: ";
    std::cin >> cadena;
    reconocer_cadena(cadena);
    
    return 0;
}