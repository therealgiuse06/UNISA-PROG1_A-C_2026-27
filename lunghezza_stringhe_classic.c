/*Esercizio IV - 27/11/2026 - Classico*/
#include <stdio.h>

int lunghezza(char *s) {
    int conta = 0;
    while (*s != '\0') {
        s++;
        conta++;
    }
    return conta;
}

int main (void) {
    char stringa [] = "Angelo";
    int str_length = lunghezza(stringa);
    printf ("La stringa e' lunga %d caratteri. \n",str_length);
    return 0;
}