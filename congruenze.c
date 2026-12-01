/*Esercizio I - 20/11/2026*/
#include <stdio.h>

int congruenti_mod(int a, int b, int m) {
    if (a%m==b%m) {
        return 1;
    } else {
        return 0;
    }
}

int main (void) {
    int x, y, n;
    printf ("Inserisci i due interi e il modulo: \n");
    int res = scanf ("%d %d %d",&x,&y,&n);
    if (res != 3 || x >= 0 || y >= 0 || n > 0) {
        if (congruenti_mod(x, y, n)==1) {
            printf ("%d e' congruo a %d mod. %d \n",x,y,n);
        } else {
            printf ("%d non e' congruo a %d mod. %d \n",x,y,n);
        }
    } else {
        printf ("ERRORE! Valori non validi... \n");
    }
    return 0;
}