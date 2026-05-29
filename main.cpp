#include <iostream>
#include "Vector.h"
/*namespace Sort*/
bool imprimir(int* v, int n){
    for(int i =0; i< n; i++){
        std::cout<< v[i]<<" ";
    }
    std::cout<<std::endl;
    return 0;
}
bool swap(int &a, int &b){
	int temp = a;
	a = b;
	b = temp;
	return true;
}
bool bubble_short(int* v, int n){
	for (int i =0; i < n; i++){
		for (int j =0; j <n; j++){
			if (v[i] > v[j]){
				swap(v[i],v[j]);
				imprimir(v,n);
			}
		}
		std::cout<<std::endl;
		imprimir(v,n);
	}
	return true;
}
bool bubble_short(int* v, int n){
	for (int i =0; i < n; i++){
		for (int j =0; j <n; j++){
			if (v[i] > v[j]){
				swap(v[i],v[j]);
				imprimir(v,n);
			}
		}
		std::cout<<std::endl;
		imprimir(v,n);
	}
	return true;
}
bool selection_short(int* v, int n){
	int j = 0;
	do
	{
		int * menor = (v+j);
		for (int i =j; i <n; i++){
			if (*(menor) > v[i]){
				menor = v+i;
			}
		}
		swap(*menor,v[j]);
		j++;
	}while(j<n);

	return true;
}
int main(){
	Vector vector(6);
	vector.insert(5);
	vector.insert(7);
	vector.insert(1);
	vector.insert(9);
	vector.insert(4);
	vector.impri();
	bubble_short(vector.datos, vector.index);
	//selection_short(vector.datos, vector.index);
	vector.impri();

	return 0;
}