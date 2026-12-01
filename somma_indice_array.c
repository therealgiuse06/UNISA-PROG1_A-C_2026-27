/*Esercizio II - 13/11/2026 */
#include <stdio.h>
#define N 10

int main (void) {
    int arr [N], k, i;
    int somma = 0;
    for (i=0;i<N;i++) {
        printf ("Inserire il %d numero: \n",i+1);
        scanf ("%d",&arr[i]);
    }
    printf ("Inserire un indice (0-9) : \n");
    scanf ("%d",&k);
    if (k < 0 || k > 9) {
        printf ("ERRORE! Indice fuori range \n");
    }
    for (i=0;i<=k;i++) {
        somma = somma + arr[i];
    }
    printf ("Somma fino all'indice %d: %d \n",k,somma);
    return 0;
}