/*Esercizio II - 20/11/2026*/
#include <stdio.h>

int potenza_due_max (int n) {
    int pot = 1;
    while (pot <= n / 2) {
        pot = pot * 2;
    }
    return pot;
}

int main (void) {
    int res, num;
    printf ("Inserisci un numero intero >= 1: \n");
    res = scanf ("%d",&num);
    if (res == 1 || num >= 1) {
        printf ("%d \n",potenza_due_max(num));
    } else {
        printf ("ERRORE! Uso improprio del programma. \n");
        return 1;
    }
    return 0;
}