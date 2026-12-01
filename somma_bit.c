/* Esercizio IV - 20/11/2026*/
#include <stdio.h>

int somma_bit (int n) {
    int binary_sum = 0;
    while (n > 0) {
        binary_sum = binary_sum + (n % 2);
        n = n / 2;
    }
    return binary_sum;
}

int main (void) {
    int num;
    printf ("Inserisci un numero decimale > 0: \n");
    int controllo_scanf = scanf ("%d",&num);
    if (controllo_scanf == 1 && num > 0) {
        printf ("%d e' la somma dei bit binari del numero decimale %d fornito dall'utente \n",somma_bit(num),num);
    } else {
        printf ("ERRORE! Uso improprio del programma. \n");
        return 1;
    }
    return 0;
}
