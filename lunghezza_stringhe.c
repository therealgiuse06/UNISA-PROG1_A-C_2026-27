/*Esercizio IV - 27/11/2026*/
#include <stdio.h>
#include <stdlib.h>

int lunghezza(char *s) {
    int conta = 0;
    while (*s != '\0') {
        s++;
        conta++;
    }
    return conta;
}

int main (int argc, char *argv[]) {
    if (argc != 2) {
        printf ("ERRORE! Uso improprio del programma. \n");
        exit(EXIT_FAILURE);
    }
    int str_length = lunghezza(argv[1]);
    printf ("La stringa e' lunga %d caratteri. \n",str_length);
    return 0;
}