/*Esercizio: verifica se un numero inserito è primo*/
#include <stdio.h>
#define TRUE 1
#define FALSE 0

int is_prime (unsigned long int n) {
    if (n < 2) {
        return FALSE;
    }
    for (int div = 2; div*div <= n;div++) {
        if (n%div==0) {
            return FALSE;
        }
    }
    return TRUE;
}

int main (void) {
    unsigned long int numero;
    printf ("Inserisci un numero intero senza segno: \n");
    scanf ("%lu",&numero);
    int risultato = is_prime(numero);
    if (risultato==TRUE) {
        printf ("%lu e' un numero primo \n",numero);
    } else {
        printf ("%lu non e' un numero primo \n",numero);
    }
    return 0;
}
