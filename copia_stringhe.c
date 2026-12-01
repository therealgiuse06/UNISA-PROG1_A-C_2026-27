/*Esercizio sul libro: copia di una stringa - 01/12/2026*/
#include <stdio.h>

char *copia_stringa (char *s, const char *t) {
    char *p = s;
    while (*p != '\0') {
        p++;
    }
    while (*t != '\0') {
        *p = *t;
        p++;
        t++;
    }
    *p = '\0';
    return s;
}

int main (int argc, char *argv[]) {
    if (argc != 3) {
        printf ("Uso improprio del programma \n");
        return 1;
    }
    copia_stringa(argv[1], argv[2]);
    printf ("%s \n",argv[1]);
    printf ("%s \n",argv[2]);
    return 0;
}