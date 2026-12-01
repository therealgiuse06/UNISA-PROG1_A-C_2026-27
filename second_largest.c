/*II esercizio del tutorato del 29/11/2025*/
#include <stdio.h>

int secondLargest (int arr[], int size) {
    int max, secondMax;
    max = secondMax = arr[0];
    if (size < 2) {
        printf ("ERR - L'array deve contenere almeno 2 elementi... \n");
    } else {
        for (int i=0;i<size;i++) {
            if (arr[i] >= max) {
                secondMax = max;
                max = arr[i];
            } else {
                if (arr[i] >= secondMax && arr[i] < max) {
                    arr[i] = secondMax;
                }
            }
        }
    }
    return secondMax;
}

int main (void) {
    int array [10] = {10, 22, 13, 40, 15, 18, 39, 22, 41, 25};
    int result = secondLargest (array, 10);
    printf ("Second largest: %d \n",result);
    return 0;
}