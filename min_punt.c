/*Esercizio II - 27/11/2026*/
#include <stdio.h>
#include <stdlib.h>

#define N 10

int main(void) {
    int a[N];
    int *p_min;

    printf("Inserisci %d interi: ", N);
    for (int i = 0; i < N; i++) {
        scanf("%d", &a[i]);
    }

    p_min = minimo(a, N);

    /* Modifica tramite il puntatore restituito (solo se non NULL) */
    if (p_min != NULL) {
        *p_min = 0;
    }

    printf("Array modificato: ");
    for (int i = 0; i < N; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");

    return 0;
}

int *minimo(int *a, int n) {
    if (a == NULL || n <= 0) {
        return NULL;
    }

    int *min_ptr = a; /* Punta inizialmente al primo elemento a[0] */

    for (int i = 1; i < n; i++) {
        /* Usa '<' stretto (e non '<=') per mantenere la prima occorrenza */
        if (*(a + i) < *min_ptr) {
            min_ptr = a + i;
        }
    }

    return min_ptr;
}