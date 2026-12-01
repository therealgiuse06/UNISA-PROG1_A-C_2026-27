/*Testing del capitolo 13, Stringhe. 26/11/2026*/
#include <stdio.h>

int main (void) {
    char *p = "Prof Zizza"; //Dichiariamo una stringa letterale, NON modificabile!
    char str1 [] = "Prof De Marco"; //Dichiariamo un array di stringhe, modificabile
    char str2 [6] = {'C', 'i', 'a', 'o', '\0'};
    printf ("%s %s %s \n",p,str1,str2);
    return 0;
}