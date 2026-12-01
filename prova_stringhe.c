//Esperimenti sulle stringhe
#include <stdio.h>
#define STRING_LENGTH 20

int count_spaces (const char *s) {
    int count = 0;
    for (; *s != '\0'; s++) {
        if (*s == ' ') {
            count++;
        }
    }
    return count;
}

int main (void) {
    char *p; //stringa letterale
    p = "Ciao";
    printf ("%s \n",p); //stampa stringa lett.
    char stringa [STRING_LENGTH] = "Aka 7even"; //array di caratteri
    printf ("%s \n",stringa); //stampa array di caratteri
    char str2 [STRING_LENGTH];
    printf ("Inserisci una stringa usando la scanf: \n");
    scanf ("%s",str2);
    printf ("Stringa che hai scritto: %s \n",str2);
    const char str3 [STRING_LENGTH] = "Angelo Nutile";
    int result = count_spaces(str3);
    printf ("Spazi presenti nella stringa %s: %d \n",str3,result);
    return 0;
}