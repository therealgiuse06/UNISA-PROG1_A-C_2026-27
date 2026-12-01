/*Esercizio IV - 27/11/2026*/
#include <stdio.h>
#define TRUE 1
#define FALSE 0

int uguali (char *s, char *t) {
    while (*s == *t) {
        if (*s == '\0')
            return 1;
        s++;
        t++;
    }
    return 0;
}

int main (void) {
    char s[] = "Prog";
    char t[] = "Prog1";
    if (uguali(s,t)==1) {
        printf ("Le stringhe sono uguali \n");
    } else {
        printf ("Le due stringhe non sono uguali \n");
    }
}