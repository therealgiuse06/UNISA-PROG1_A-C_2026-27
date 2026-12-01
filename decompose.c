/*Esercizio non completato nel capitolo 9, riproposto il 25/11/2026 con i puntatori*/
#include <stdio.h>

void decompose (double x, long *int_part, double *frac_part) {
    *int_part = (long) x;
    *frac_part = x - *int_part;
}

int main (void) {
    double numero, p_fraz;
    long p_int;
    printf ("Inserisci un numero reale: \n");
    scanf ("%lf",&numero);
    decompose(numero, &p_int, &p_fraz);
    printf ("Parte intera: %ld, parte decimale: %f \n",p_int,p_fraz);
    return 0;
}