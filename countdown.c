#include <stdio.h>

void print_count (int n) {
    printf ("%d \n",n);
}

int main (void) {
    int i;
    for (i=15;i>0;--i) {
        print_count(i);
    }
    return 0;
}