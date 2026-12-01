/*Esercizio IV - 13/11/2026 */
#include <stdio.h>

int main (void) {
    int arr [10] = {4,10,5,56,75,-1,33,101,54,712};
    int max, min, i;
    max = min = arr[0];
    for (i=1;i<10;i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
        if (arr[i] < min) {
            min = arr[i];
        }
    }
    printf ("Massimo: %d \n",max);
    printf ("Minimo: %d \n",min);
    return 0;
}