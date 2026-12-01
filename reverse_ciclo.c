/*Ciclo che calcola il reverse - slides del 05-11-2026*/
#include <stdio.h>

int main (void) {
    int x, n;
    scanf ("%d",&n);
    x = 0;
    while (n != 0) {
        x=x*10 + n%10;
        n = n/10;
    }
    printf ("%d %d \n",x,n);
}