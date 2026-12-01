/*Dalle slides del 26/11/2026*/
#include <stdio.h>
#define N 10

int main (void) {
    int a[N], *p;
    printf ("Inserisci %d numeri: \n",N);
    for (p = a; p < a + N;p++) {
        scanf ("%d",p);
    }
    printf ("Adesso li stampo in ordine inverso: \n");
    for (p = a + N - 1; p >= a; p--) {
        printf ("%d\n",*p);
    }
    return 0;
}