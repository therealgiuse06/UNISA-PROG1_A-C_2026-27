/*Esercizio VI - 27/11/2026 - variante proposta dal prof*/
#include <stdio.h>

int prefisso (char *s, char *t) {
    while (*s != '\0' && *t != '\0') {
        if(*s != *t)
            return NULL;
        s++;
        t++;
    }
    return 1;
}

int main (void) {
    char str1 [] = "pro";
    char str2 [] = "programmazione";
    if (prefisso(str1,str2)==1) {
        printf ("Una delle due stringhe e' prefisso dell'altra. \n");
    } else {
        printf ("Le due stringhe non sono prefisso. \n");
    }
    return 0;
}