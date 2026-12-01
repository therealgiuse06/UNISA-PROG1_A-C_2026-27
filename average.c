#include <stdio.h>

double average (double x, double y) {
    return (x + y) / 2;
}

int main (void) {
    double a, b;
    printf ("Inserisci il primo numero: \n");
    scanf ("%lf",&a);
    printf ("Inserisci il secondo numero: \n");
    scanf ("%lf",&b);
    double result = average (a, b);
    printf ("Risultato della media: %g \n",result);
    return 0;
}