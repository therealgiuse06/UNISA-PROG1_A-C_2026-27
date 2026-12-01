/*dalle slides del 25/11/2026 */
#include <stdio.h>

int main (void) {
    int *p; /*Non punta a niente*/
    int i = 5;
    p = &i; /*Assegna l'indirizzo di i a p */
    //int *p = i e' uguale (:
    printf ("%d\n",*p); //stampa il valore di i
    i = 1; //anche *p viene modificato
    printf ("%d %d\n",i,*p); //stamperà 1 in ambo i casi
    *p = 2; //anche i viene modificato
    printf ("%d %d\n",i,*p); //stamperà adesso 2 in ambo i casi
    int *z;
    printf ("%d\n",*z); //ERRORE - Puntatore non inizializzato
    int *y;
    *y = 2; //errore in scrittura
    printf ("%d\n",*y); //ERRORE - Puntatore non inzializzato
    int q;
    q = *p;
    printf ("%d\n",q);
}