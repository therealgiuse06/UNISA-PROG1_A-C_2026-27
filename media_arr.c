/* Dagli esercizi del tutorato del 21/11/2025, P1 A-C */
#include <stdio.h>

float media (int arr[], int size) {
    int i;
    float average = 0.0;
    for (i=0;i<size;i++) {
        average = average + arr[i];
    }
    return average / size;
}

int main (void) {
    int a [6] = {5, 66, 22, 4, 11, 46};
    float result = media (a, 6);
    printf ("Media degli elementi dell'array: %f \n",result);
    return 0;

}