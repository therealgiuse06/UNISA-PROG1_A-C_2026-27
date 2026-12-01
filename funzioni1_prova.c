/* Calcolo della media - Esercizio nelle slide del 18/11/2026 - prof. De Marco */
#include <stdio.h>

double average (double a, double b) {
    return (a + b) / 2;
}

int main (void) {
    double x, y;
    printf ("Enter two doubles: \n");
    scanf ("%lf %lf",&x,&y);
    double avg = average(x, y);
    printf ("Average: %g \n",avg);
    int num_chars = printf ("Ricottaro \n");
    printf ("%d \n",num_chars);
    return 0;
}