/*Esercizio III - 13/11/2026 */
#include <stdio.h>
#define N 10

int main (void) {
    int arr [N], k, h, i;
    int somma = 0;
    for (i=0;i<N;i++) {
        printf ("Inserire il %d numero: \n",i+1);
        scanf ("%d",&arr[i]);
    }
    printf ("Inserire il primo indice (k) : \n");
    scanf ("%d",&k);
    printf ("Inserire il secondo indice (h) : \n");
    scanf ("%d",&h);
    if (h > k || k < 0 || k > 10 || h < 0) {
        printf ("ERRORE! Indice fuori range... \n");
    }
    for (i=h;i<=k;i++) {
        somma = somma + arr[i];
    }
    printf ("Somma compresa tra h e k: %d \n",somma);
    return 0;
}