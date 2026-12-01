/*Esercizio V - 13/11/2026 */
#include <stdio.h>
#define N 10

int main (void) {
    int arr [N], i;
    for (i=0;i<N;i++) {
        printf ("Inserire il %d numero: \n",i+1);
        scanf ("%d",&arr[i]);
    }
    for (i=N-1;i>=0;i--) {
        if (arr[i]%2!=0) {
            printf ("%d \n",arr[i]);
        }
    }
    return 0;
}