/*Esercizio I - 27/11/2026*/
#include <stdio.h>

void min_max (int *a, int n, int *min, int *max) {
    *max = *min = *a;
    int *p;
    for (p = a + 1;p < a + n;p++) {
        if (*p > *max) {
            *max = *p;
        }
        if (*p < *min) {
            *min = *p;
        }
    }
}

int main(void) {
    int array [10] = {1, 5, 7, -54, 6, 22, 0, 632, 9, 44};
    int massimo, minimo;
    min_max (array, 10, &minimo, &massimo);
    printf ("Massimo: %d, minimo: %d \n",massimo,minimo);
    return 0;
}