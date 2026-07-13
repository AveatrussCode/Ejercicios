#include <cstdio>

int main() {

    FILE* gp = popen("gnuplot", "w");

    fprintf(gp, "set terminal pngcairo size 1200,800\n");
    fprintf(gp, "set output 'comparacion.png'\n");

    fprintf(gp, "set title 'Comparacion de algoritmos'\n");
    fprintf(gp, "set xlabel 'Cantidad de datos'\n");
    fprintf(gp, "set ylabel 'Tiempo (ms)'\n");

    fprintf(gp, "set grid\n");

    fprintf(gp,
        "plot '-' with lines lw 3 title 'Bubble Sort',"
        "'-' with lines lw 3 title 'Merge Sort'\n");

    // Bubble Sort
    fprintf(gp, "1000 1\n");
    fprintf(gp, "5000 20\n");
    fprintf(gp, "10000 80\n");
    fprintf(gp, "50000 1800\n");
    fprintf(gp, "100000 7000\n");
    fprintf(gp, "e\n");

    // Merge Sort
    fprintf(gp, "1000 0.2\n");
    fprintf(gp, "5000 0.8\n");
    fprintf(gp, "10000 1.6\n");
    fprintf(gp, "50000 9\n");
    fprintf(gp, "100000 18\n");
    fprintf(gp, "e\n");

    pclose(gp);

    return 0;
}