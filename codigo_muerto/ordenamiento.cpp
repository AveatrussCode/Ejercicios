#include <iostream>
#include "Vector.h"
#include <iostream>
#include <cstdlib>
#include <ctime>
#include <chrono> 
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
/* falso pero funciona
bool bubble_short(int* v, int n){
	for (int i =0; i < n; i++){
		for (int j =0; j <n; j++){
			if (v[i] > v[+1]){
				swap(v[i],v[j]);
				imprimir(v,n);
			}
		}
		std::cout<<std::endl;
		imprimir(v,n);
	}
	return true;
}*/
bool bubble_sort(int* v, int n){
    for (int i = 0; i < n - 1; i++){
        for (int j = 0; j < n - i - 1; j++){
            if (v[j] > v[j + 1]){
                swap(v[j], v[j + 1]);
            }
        }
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
void insertion_sort(int *v, int n){
    for (int i = 1; i < n; i++){
        int dato = v[i];  
        int j = i - 1;

        while (j >= 0 && v[j] > dato){
            v[j + 1] = v[j];
            j--;
        }

        v[j + 1] = dato;
    }
}
void cocktail_sort(int *v, int n){
    bool swapped = true;

    int izquierda = 0;
    int derecha = n - 1;

    while (swapped){
        swapped = false;
        for (int i = izquierda; i < derecha; i++){
            if (v[i] > v[i + 1]){
                swap(v[i], v[i + 1]);
                swapped = true;
            }
        }
        if (!swapped)
            break;
        swapped = false;
        derecha--;

        for (int i = derecha - 1; i >= izquierda; i--){
            if (v[i] > v[i + 1]){
                swap(v[i], v[i + 1]);
                swapped = true;
            }
        }
        izquierda++;
    }
}


void quick_sort(int *v, int n){
	if (n<=1){return;}
	int piv= n-1;
	int j = 0;
	for (int i =0; i <piv; i++){
		if (*(v+i) < *(v+piv)){
			swap(*(v+j), *(v+i));
			j++;
		}
	}
	swap(v[piv], v[j]);
	quick_sort(v,j);
	quick_sort(v + j + 1, n-j-1);
}

void shell_sort(int *v, int n){
    int gap = n / 2;
    while (gap > 0){
        for (int i = gap; i < n; i++){
            int temp = v[i];
            int j = i;

            while (j >= gap && v[j - gap] > temp){
                v[j] = v[j - gap];
                j -= gap;
            }
            v[j] = temp;
        }
        gap = gap / 2;
    }
}
void merge_sort(int *v, int n){
    if (n <= 1)
        return;

    int mid = n / 2;

    int n1 = mid;
    int n2 = n - mid;

    int *L = new int[n1];
    int *R = new int[n2];

    for (int i = 0; i < n1; i++)
        L[i] = v[i];

    for (int i = 0; i < n2; i++)
        R[i] = v[mid + i];

    merge_sort(L, n1);
    merge_sort(R, n2);

    int i = 0, j = 0, k = 0;

    while (i < n1 && j < n2){
        if (L[i] <= R[j]){
            v[k++] = L[i++];
        } else {
            v[k++] = R[j++];
        }
    }

    while (i < n1){
        v[k++] = L[i++];
    }

    while (j < n2){
        v[k++] = R[j++];
    }

    delete[] L;
    delete[] R;
}
int main(){

	srand(time(0)); 
    unsigned long long monto = 10;
    unsigned long long datos[100];
    unsigned long long tiempo_bubble[100];
    unsigned long long tiempo_selection[100];
    unsigned long long tiempo_merge[100];
    unsigned long long tiempo_quick[100];
    unsigned long long tiempo_insertion[100];
    unsigned long long tiempo_shell[100];
    unsigned long long tiempo_cocktail[100];
    int cont = 0;
    while (monto <1000000){
        std::cout<<std::endl;
        Vector vector(monto);
        for (int i = 0; i < monto; i++){
            int temp = rand() % 10;
            vector.insert(temp);
        }
        //vector.impri();
        Vector bubble = vector;
        Vector selection = vector;
        Vector merge = vector;
        Vector quick = vector;
        Vector insertion = vector;
        Vector shell = vector;
        Vector cocktail = vector;

        auto inicio = std::chrono::high_resolution_clock::now();
        bubble_sort(bubble.datos, bubble.index);
        auto fin = std::chrono::high_resolution_clock::now();
        auto duracion = std::chrono::duration_cast<std::chrono::milliseconds>(fin - inicio);
        std::cout << "Tiempo de ejecucion de bubble: " << duracion.count() << " milisegundos.\n";
        tiempo_bubble[cont] = duracion.count();

        inicio = std::chrono::high_resolution_clock::now();
        selection_short(selection.datos, selection.index);
        fin = std::chrono::high_resolution_clock::now();
        duracion = std::chrono::duration_cast<std::chrono::milliseconds>(fin - inicio);
        std::cout << "Tiempo de ejecucion de selection: " << duracion.count() << " milisegundos.\n";
        tiempo_selection[cont] = duracion.count();
        
        inicio = std::chrono::high_resolution_clock::now();
        merge_sort(merge.datos, merge.index);
        fin = std::chrono::high_resolution_clock::now();
        duracion = std::chrono::duration_cast<std::chrono::milliseconds>(fin - inicio);
        std::cout << "Tiempo de ejecucion de merge: " << duracion.count() << " milisegundos.\n";
        tiempo_merge[cont] = duracion.count();

        inicio = std::chrono::high_resolution_clock::now();
        quick_sort(quick.datos, quick.index);
        fin = std::chrono::high_resolution_clock::now();
        duracion = std::chrono::duration_cast<std::chrono::milliseconds>(fin - inicio);
        std::cout << "Tiempo de ejecucion de quick: " << duracion.count() << " milisegundos.\n";
        tiempo_quick[cont] = duracion.count();

        inicio = std::chrono::high_resolution_clock::now();
        insertion_sort(insertion.datos, insertion.index);
        fin = std::chrono::high_resolution_clock::now();
        duracion = std::chrono::duration_cast<std::chrono::milliseconds>(fin - inicio);
        std::cout << "Tiempo de ejecucion de insertion: " << duracion.count() << " milisegundos.\n";
        tiempo_insertion[cont] = duracion.count();

        inicio = std::chrono::high_resolution_clock::now();
        shell_sort(shell.datos, shell.index);
        fin = std::chrono::high_resolution_clock::now();
        duracion = std::chrono::duration_cast<std::chrono::milliseconds>(fin - inicio);
        std::cout << "Tiempo de ejecucion de shell: " << duracion.count() << " milisegundos.\n";
        tiempo_shell[cont] = duracion.count();

        inicio = std::chrono::high_resolution_clock::now();
        cocktail_sort(cocktail.datos, cocktail.index);
        fin = std::chrono::high_resolution_clock::now();
        duracion = std::chrono::duration_cast<std::chrono::milliseconds>(fin - inicio);
        std::cout << "Tiempo de ejecucion de cocktail: " << duracion.count() << " milisegundos.\n";
        tiempo_cocktail[cont] = duracion.count();
        //vector.impri();
        datos[cont++] = monto; 
        monto = monto* 10;
    }
    FILE* gp = popen("gnuplot", "w");

    fprintf(gp, "set terminal pngcairo size 1200,800\n");
    fprintf(gp, "set output 'comparacion.png'\n");

    fprintf(gp, "set title 'Comparacion de algoritmos'\n");
    fprintf(gp, "set xlabel 'Cantidad de datos'\n");
    fprintf(gp, "set ylabel 'Tiempo (ms)'\n");
    fprintf(gp, "set grid\n");
    fprintf(gp,"plot "
    "'-' with lines lw 3 title 'Bubble Sort',"
    "'-' with lines lw 3 title 'Selection Sort',"
    "'-' with lines lw 3 title 'Merge Sort',"
    "'-' with lines lw 3 title 'Quick Sort',"
    "'-' with lines lw 3 title 'Insertion Sort',"
    "'-' with lines lw 3 title 'Shell Sort',"
    "'-' with lines lw 3 title 'Cocktail Sort'\n"
    );
    // Bubble Sort
    for (int i = 0; i < cont; i++){
        fprintf(gp, "%llu %llu\n", datos[i], tiempo_bubble[i]);
    }
    fprintf(gp, "e\n");
    // selection Sort
    for (int i = 0; i < cont; i++){
        fprintf(gp, "%llu %llu\n", datos[i], tiempo_selection[i]);
    }
    fprintf(gp, "e\n");
    // merge Sort
    for (int i = 0; i < cont; i++){
        fprintf(gp, "%llu %llu\n", datos[i], tiempo_merge[i]);
    }
    fprintf(gp, "e\n");
    // quick Sort
    for (int i = 0; i < cont; i++){
        fprintf(gp, "%llu %llu\n", datos[i], tiempo_quick[i]);
    }
    fprintf(gp, "e\n");
    // insertion Sort
    for (int i = 0; i < cont; i++){
        fprintf(gp, "%llu %llu\n", datos[i], tiempo_insertion[i]);
    }
    fprintf(gp, "e\n");
    // shgel Sort
    for (int i = 0; i < cont; i++){
        fprintf(gp, "%llu %llu\n", datos[i], tiempo_shell[i]);
    }
    fprintf(gp, "e\n");
    // coctail Sort
    for (int i = 0; i < cont; i++){
        fprintf(gp, "%llu %llu\n", datos[i], tiempo_cocktail[i]);
    }
    fprintf(gp, "e\n");

    

	return 0;
}