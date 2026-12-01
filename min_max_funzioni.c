/* III esercizio di tutorato P1 del 21/11/2025 */
#include <stdio.h>

int trovaMinimo (int numeri[], int N) {
    int minimo = numeri[0];
    for (int i=0;i<N;i++) {
        if (numeri[i] < minimo) {
            minimo = numeri[i];
        }
    }
    return minimo;
}

int trovaMassimo (int numeri[], int N) {
    int massimo = numeri[0];
    for (int i=0;i<N;i++) {
        if (numeri[i] >= massimo) {
            massimo = numeri[i];
        }
    }
    return massimo;
}

int main (void) {
    int taglia, min, max;
    printf ("Immettere la taglia dell'array. \n");
    scanf ("%d",&taglia);
    int arr[taglia];
    for (int j=0;j<taglia;j++) {
        printf ("Inserire il %d elemento. \n",j+1);
        scanf ("%d",&arr[j]);
    }
    min = trovaMinimo(arr, taglia);
    max = trovaMassimo(arr, taglia);
    printf ("Minimo: %d \n",min);
    printf ("Massimo: %d \n",max);
    return 0;
}