/*Esercizio IV - 27/11/2026*/
#include <stdio.h>

int uguali (char *s, char *t) {
    while (*s != '\0' || *t != '\0') {
        if (*s != *t) {
            return 0;
        }
        t++;
        s++;
    }
    return 1;
}

int main (void) {
    char str1 [] = "Ciao N";
    char str2 [] = "Ciao";
    if (uguali(str1,str2)==1) {
        printf ("Le due stringhe sono uguali. \n");
    } else {
        printf ("Le due stringhe non sono uguali. \n");
    }
    return 0;
}