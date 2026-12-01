/*Esercizio I - 13/11/2026 */
#include <stdio.h>

int main (void) {
    int arr[10];
    int k, i;
    for (i=0;i<10;i++) {
        printf ("Inserire il %d numero: \n",i+1);
        scanf ("%d",&arr[i]);
    }
    printf ("Inserire un indice (0-9) : \n");
    scanf ("%d",&k);
    if (k < 0 || k > 9) {
        printf ("ERRORE! Indice non valido... \n");
    }
    printf ("%d \n",arr[k]);
    return 0;
}