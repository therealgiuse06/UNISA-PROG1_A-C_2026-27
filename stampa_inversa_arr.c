/* II esercizio di tutorato P1 del 21/11/2025 */
#include <stdio.h>

void stampaInverso (int numeri[], int n) {
    int i;
    for (i=n-1;i>=0;i--) {
        printf ("%d \n",numeri[i]);
    }
}

int main (void) {
    int arr[7];
    int i;
    for (i=0;i<7;i++) {
        printf ("Inserire il %d elemento. \n",i+1);
        scanf ("%d",&arr[i]);
    }
    stampaInverso(arr, 7);
    return 0;
}