/*Esercizio III - 20/11/2026*/
#include <stdio.h>

double pi (int m) {
    double somma = 0.0;
    double segno = 1.0;
    for (int i=0;i<=m;i++) {
        somma = somma + segno / (2.0 * i + 1.0);
        segno = segno * -1.0; //si alternano i segni (- e +) ad ogni iterazione
    }
    double pigreco = somma * 4.0;
    return pigreco;
}

int main (void) {
    int var_lette, n;
    printf ("Inserisci un numero intero >= 0: \n");
    var_lette = scanf ("%d",&n);
    if (var_lette == 1 || n >= 0) {
        printf ("%.10f \n",pi(n));
    } else {
        printf ("ERRORE! Uso improprio del programma. \n");
        return 1;
    }
    return 0;
}